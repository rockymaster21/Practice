#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>


int main()
{
	// variables
	int server_socket;
	int client_socket;

	struct sockaddr_in server_address;
	struct sockaddr_in client_address;

	socklen_t client_length;

	char buffer[1024];

	//1. create the socket
	server_socket = socket(AF_INET, SOCK_STREAM, 0);  // SOCK_STREAM -> for TCP
							  // SOCK_DGRAM  -> for UDP
	
	if (server_socket < 0) {
		perror("Socket creation failed");
		return 1;
	}

	printf("Server socket created.\n");

	//2. configure server address
	server_address.sin_family  = AF_INET;
	server_address.sin_addr.s_addr = inet_addr("127.0.0.1");
	server_address.sin_port  = htons(5000);

	//3. bind the socket
	if (bind(server_socket,
		 (struct sockaddr *)&server_address,
		 sizeof(server_address)) < 0) {
	
		perror("Bind failed");
		close(server_socket);
		return 1;
	}

	printf("server bound to 127.0.0.1:5000\n");

	//4. listen the clients
	if (listen(server_socket, 5) < 0) {
	
		perror("Listen failed");
		close(server_socket);
		return 1;
	}

	printf("server is listening...\n");

	//5. accept clients
	client_length = sizeof(client_address);


	client_socket = accept(
			server_socket,
			(struct sockaddr *)&client_address,
			&client_length
			);

	if (client_socket < 0) {
		perror("Accept failed");
		close(server_socket);
		return 1;
	}

	printf("client connected\n");
	
	//6. recieve message
	memset(buffer, 0, sizeof(buffer));

	recv(client_socket, buffer, sizeof(buffer) - 1, 0);

	printf("Client says: %s\n", buffer);

	//7. send response
	char response[] = "Hello client! Message received.";

	send(client_socket,
		response,
		strlen(response),
		0
	);

	//8. close the socket
	close(client_socket);
	close(server_socket);

	printf("Connection closed\n");

	return 0;
}
