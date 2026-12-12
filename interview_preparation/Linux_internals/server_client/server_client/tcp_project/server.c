#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <pthread.h>

#define PORT 5000
#define MAX_CLIENTS 3
#define BUFFER_SIZE 1024

typedef struct
{
    int socket;
    int client_id;
} ClientInfo;

void *handle_client(void *arg)
{
    ClientInfo *client = (ClientInfo *)arg;

    int client_socket = client->socket;
    int client_id = client->client_id;

    char buffer[BUFFER_SIZE];

    printf("Client %d connected.\n", client_id);

    while (1)
    {
        memset(buffer, 0, sizeof(buffer));

        int bytes_received = recv(
            client_socket,
            buffer,
            sizeof(buffer) - 1,
            0
        );

        if (bytes_received <= 0)
        {
            printf("Client %d disconnected.\n", client_id);
            break;
        }

        buffer[bytes_received] = '\0';

        printf("Client %d: %s\n", client_id, buffer);

        char response[BUFFER_SIZE];

        snprintf(
            response,
            sizeof(response),
            "Server received your message: %s",
            buffer
        );

        send(
            client_socket,
            response,
            strlen(response),
            0
        );
    }

    close(client_socket);

    free(client);

    return NULL;
}

int main()
{
    int server_socket;
    int client_socket;

    struct sockaddr_in server_address;
    struct sockaddr_in client_address;

    socklen_t client_address_length =
        sizeof(client_address);

    pthread_t threads[MAX_CLIENTS];

    /*
     * 1. Create socket
     */
    server_socket = socket(
        AF_INET,
        SOCK_STREAM,
        0
    );

    if (server_socket < 0)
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
     * 3. Bind
     */
    if (bind(
        server_socket,
        (struct sockaddr *)&server_address,
        sizeof(server_address)
    ) < 0)
    {
        perror("bind");
        close(server_socket);
        return 1;
    }

    /*
     * 4. Listen
     */
    if (listen(server_socket, MAX_CLIENTS) < 0)
    {
        perror("listen");
        close(server_socket);
        return 1;
    }

    printf("Server started.\n");
    printf("Listening on 127.0.0.1:%d\n", PORT);

    /*
     * 5. Accept clients
     */
    for (int i = 0; i < MAX_CLIENTS; i++)
    {
        client_socket = accept(
            server_socket,
            (struct sockaddr *)&client_address,
            &client_address_length
        );

        if (client_socket < 0)
        {
            perror("accept");
            continue;
        }

        ClientInfo *client =
            malloc(sizeof(ClientInfo));

        if (client == NULL)
        {
            perror("malloc");
            close(client_socket);
            continue;
        }

        client->socket = client_socket;
        client->client_id = i + 1;

        /*
         * Create thread for client
         */
        if (pthread_create(
            &threads[i],
            NULL,
            handle_client,
            client
        ) != 0)
        {
            perror("pthread_create");

            close(client_socket);
            free(client);

            continue;
        }

        pthread_detach(threads[i]);
    }

    /*
     * Server keeps running.
     */
    while (1)
    {
        sleep(1);
    }

    close(server_socket);

    return 0;
}
