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

    // Create TCP socket
    server_socket = socket(AF_INET, SOCK_STREAM, 0);

    if (server_socket < 0) {
        perror("socket");
        return 1;
    }

    // Configure address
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

    printf("Server running at http://127.0.0.1:5000\n");
    printf("Waiting for browser connection...\n");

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

	char body[] =
    		"<!DOCTYPE html>"
    		"<html>"
    		"<head>"
    		"<title>My C Server</title>"
    		"<style>"
    		"body {"
    		"  background: #222;"
    		"  color: white;"
    		"  text-align: center;"
    		"  font-family: Arial;"
    		"  padding-top: 100px;"
    		"}"
    		"h1 { color: #00ff99; }"
    		"</style>"
    		"</head>"
    		"<body>"
    		"<h1>Hello from C!</h1>"
    		"<p>This webpage is being served by a C socket program.</p>"
    		"</body>"
    		"</html>";

	char response[2048];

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

        // Send HTTP response
        send(
            client_socket,
            response,
            strlen(response),
            0
        );
        close(client_socket);
    }

    close(server_socket);

    return 0;
}
