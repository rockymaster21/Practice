#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main() {

    int server_socket;
    int client_socket;

    struct sockaddr_in server_address;
    struct sockaddr_in client_address;

    socklen_t client_length = sizeof(client_address);

    char buffer[4096];

    // Create socket
    server_socket = socket(AF_INET, SOCK_STREAM, 0);

    if (server_socket < 0) {
        perror("socket");
        return 1;
    }

    // Server address
    server_address.sin_family = AF_INET;
    server_address.sin_addr.s_addr = inet_addr("127.0.0.1");
    server_address.sin_port = htons(5000);

    // Bind
    if (bind(server_socket,
             (struct sockaddr *)&server_address,
             sizeof(server_address)) < 0) {

        perror("bind");
        close(server_socket);
        return 1;
    }

    // Listen
    if (listen(server_socket, 5) < 0) {
        perror("listen");
        close(server_socket);
        return 1;
    }

    printf("Server started.\n");
    printf("Open http://127.0.0.1:5000 in your browser.\n");

    while (1) {

        // Accept browser connection
        client_socket = accept(
            server_socket,
            (struct sockaddr *)&client_address,
            &client_length
        );

        if (client_socket < 0) {
            perror("accept");
            continue;
        }

        // Clear buffer
        memset(buffer, 0, sizeof(buffer));

        // Receive HTTP request
        int bytes_received = recv(
            client_socket,
            buffer,
            sizeof(buffer) - 1,
            0
        );

        if (bytes_received > 0) {

            buffer[bytes_received] = '\0';

            printf("\n===== HTTP REQUEST =====\n");
            printf("%s\n", buffer);
            printf("========================\n");

            /*
             * Look for form data.
             *
             * Example:
             *
             * message=Hello+Server
             */
            char *data = strstr(buffer, "\r\n\r\n");

            if (data != NULL) {

                data += 4;

                printf("Data received from browser: %s\n", data);
            }
        }

        // HTML page
        char body[] =
            "<!DOCTYPE html>"
            "<html>"
            "<head>"
            "<title>C Socket Server</title>"
            "</head>"

            "<body>"

            "<h1>C Socket Server</h1>"

            "<form method=\"POST\" action=\"/\">"

            "<label>Enter message:</label>"

            "<input type=\"text\" name=\"message\">"

            "<button type=\"submit\">SEND</button>"

            "</form>"

            "</body>"
            "</html>";

        char response[8192];

        sprintf(
            response,
            "HTTP/1.1 200 OK\r\n"
            "Content-Type: text/html\r\n"
            "Content-Length: %zu\r\n"
            "Connection: close\r\n"
            "\r\n"
            "%s",
            strlen(body),
            body
        );

        // Send response
        send(
            client_socket,
            response,
            strlen(response),
            0
        );

        // Close connection
        close(client_socket);
    }

    close(server_socket);

    return 0;
}
