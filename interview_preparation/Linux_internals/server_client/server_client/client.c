#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main() {

    int client_socket;

    struct sockaddr_in server_address;

    char buffer[1024];

    // 1. Create socket
    client_socket = socket(AF_INET, SOCK_STREAM, 0);

    if (client_socket < 0) {
        perror("Socket creation failed");
        return 1;
    }

    printf("Client socket created.\n");

    // 2. Configure server address
    server_address.sin_family = AF_INET;
    server_address.sin_addr.s_addr = inet_addr("127.0.0.1");
    server_address.sin_port = htons(5000);

    // 3. Connect to server
    if (connect(
            client_socket,
            (struct sockaddr *)&server_address,
            sizeof(server_address)) < 0) {

        perror("Connection failed");
        close(client_socket);
        return 1;
    }

    printf("Connected to server!\n");

    // 4. Send message
    char message[] = "Hello Server!";

    send(
        client_socket,
        message,
        strlen(message),
        0
    );

    printf("Message sent.\n");

    // 5. Receive response
    memset(buffer, 0, sizeof(buffer));

    recv(
        client_socket,
        buffer,
        sizeof(buffer) - 1,
        0
    );

    printf("Server says: %s\n", buffer);

    // 6. Close socket
    close(client_socket);

    return 0;
}
