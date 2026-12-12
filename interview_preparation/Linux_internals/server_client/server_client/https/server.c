#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include <arpa/inet.h>

#include <openssl/ssl.h>
#include <openssl/err.h>

#define PORT 5000

int main()
{
    int server_socket;
    int client_socket;

    struct sockaddr_in server_address;
    struct sockaddr_in client_address;

    socklen_t client_length = sizeof(client_address);

    /*
     * --------------------------------
     * 1. Initialize OpenSSL
     * --------------------------------
     */

    SSL_library_init();
    SSL_load_error_strings();
    OpenSSL_add_ssl_algorithms();

    /*
     * --------------------------------
     * 2. Create TLS context
     * --------------------------------
     */

    SSL_CTX *ctx = SSL_CTX_new(TLS_server_method());

    if (ctx == NULL) {
        ERR_print_errors_fp(stderr);
        return 1;
    }

    /*
     * --------------------------------
     * 3. Load certificate
     * --------------------------------
     */

    if (SSL_CTX_use_certificate_file(
            ctx,
            "server.crt",
            SSL_FILETYPE_PEM) <= 0) {

        ERR_print_errors_fp(stderr);
        return 1;
    }

    /*
     * --------------------------------
     * 4. Load private key
     * --------------------------------
     */

    if (SSL_CTX_use_PrivateKey_file(
            ctx,
            "server.key",
            SSL_FILETYPE_PEM) <= 0) {

        ERR_print_errors_fp(stderr);
        return 1;
    }

    /*
     * --------------------------------
     * 5. Create TCP socket
     * --------------------------------
     */

    server_socket = socket(
        AF_INET,
        SOCK_STREAM,
        0
    );

    if (server_socket < 0) {
        perror("socket");
        return 1;
    }

    /*
     * --------------------------------
     * 6. Configure address
     * --------------------------------
     */

    server_address.sin_family = AF_INET;

    server_address.sin_addr.s_addr =
        inet_addr("127.0.0.1");

    server_address.sin_port =
        htons(PORT);

    /*
     * --------------------------------
     * 7. Bind
     * --------------------------------
     */

    if (bind(
            server_socket,
            (struct sockaddr *)&server_address,
            sizeof(server_address)) < 0) {

        perror("bind");
        return 1;
    }

    /*
     * --------------------------------
     * 8. Listen
     * --------------------------------
     */

    if (listen(server_socket, 5) < 0) {

        perror("listen");
        return 1;
    }

    printf(
        "HTTPS server running at:\n"
        "https://127.0.0.1:%d\n",
        PORT
    );

    /*
     * --------------------------------
     * 9. Accept clients
     * --------------------------------
     */

    while (1) {

        client_socket = accept(
            server_socket,
            (struct sockaddr *)&client_address,
            &client_length
        );

        if (client_socket < 0) {
            perror("accept");
            continue;
        }

        printf("Client connected.\n");

        /*
         * --------------------------------
         * 10. Create SSL connection
         * --------------------------------
         */

        SSL *ssl = SSL_new(ctx);

        SSL_set_fd(
            ssl,
            client_socket
        );

        /*
         * --------------------------------
         * 11. TLS handshake
         * --------------------------------
         */

        if (SSL_accept(ssl) <= 0) {

            ERR_print_errors_fp(stderr);

        } else {

            printf("TLS handshake successful.\n");

            /*
             * --------------------------------
             * 12. Receive HTTPS request
             * --------------------------------
             */

            char buffer[4096];

            memset(
                buffer,
                0,
                sizeof(buffer)
            );

            int bytes = SSL_read(
                ssl,
                buffer,
                sizeof(buffer) - 1
            );

            if (bytes > 0) {

                buffer[bytes] = '\0';

                printf(
                    "\nHTTPS Request:\n%s\n",
                    buffer
                );
            }

            /*
             * --------------------------------
             * 13. Send HTTPS response
             * --------------------------------
             */

            char body[] =
                "<!DOCTYPE html>"
                "<html>"
                "<head>"
                "<title>C HTTPS Server</title>"
                "</head>"
                "<body>"
                "<h1>Hello from HTTPS!</h1>"
                "<p>This response came from C.</p>"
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

            SSL_write(
                ssl,
                response,
                strlen(response)
            );
        }

        /*
         * --------------------------------
         * 14. Close TLS connection
         * --------------------------------
         */

        SSL_shutdown(ssl);

        SSL_free(ssl);

        close(client_socket);
    }

    close(server_socket);

    SSL_CTX_free(ctx);

    EVP_cleanup();

    return 0;
}
