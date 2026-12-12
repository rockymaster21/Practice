#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("IP   = %s\n", getenv("SERVER_IP"));
    printf("PORT = %s\n", getenv("SERVER_PORT"));

    return 0;
}
