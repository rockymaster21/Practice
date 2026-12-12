#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 5000
#define BUFFER_SIZE 1024

int main()
{
    int client_socket;

    struct sockaddr_in server_address;

    char message[BUFFER_SIZE];
    char response[BUFFER_SIZE];

    /*
     * 1. Create socket
     */
    client_socket = socket(
        AF_INET,
        SOCK_STREAM,
        0
    );

    if (client_socket < 0)
    {
        perror("socket");
        return 1;
    }

    /*
     * 2. Configure server address
     */
    server_address.sin_family = AF_INET;

    server_address.sin_addr.s_addr =
        inet_addr("127.0.0.1");

    server_address.sin_port =
        htons(PORT);

    /*
     * 3. Connect to server
     */
    if (connect(
        client_socket,
        (struct sockaddr *)&server_address,
        sizeof(server_address)
    ) < 0)
    {
        perror("connect");
        close(client_socket);
        return 1;
    }

    printf("Connected to server.\n");

    /*
     * 4. Communication
     */
    while (1)
    {
        printf("Enter message: ");

        fgets(
            message,
            sizeof(message),
            stdin
        );

        /*
         * Remove newline
         */
        message[strcspn(message, "\n")] = '\0';

        /*
         * Exit condition
         */
        if (strcmp(message, "exit") == 0)
        {
            break;
        }

        /*
         * Send message
         */
        send(
            client_socket,
            message,
            strlen(message),
            0
        );

        /*
         * Receive response
         */
        memset(response, 0, sizeof(response));

        int bytes_received = recv(
            client_socket,
            response,
            sizeof(response) - 1,
            0
        );

        if (bytes_received <= 0)
        {
            printf("Server disconnected.\n");
            break;
        }

        response[bytes_received] = '\0';

        printf("Server: %s\n", response);
    }

    close(client_socket);

    printf("Client closed.\n");

    return 0;
}
