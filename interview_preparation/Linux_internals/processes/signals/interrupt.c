#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

void signal_handler(int sig)
{
    printf("\nReceived signal : %d\n", sig);
    printf("SIGINT RECEIVED. Exiting program.\n");

    exit(0);
}

int main()
{
    signal(SIGINT, signal_handler);

    while (1)
    {
        printf("Process is running...\n");
        sleep(3);
    }

    return 0;
}
/*
output:
-------
Process is running...
Process is running...
Process is running...

Press Ctrl+C

Received signal: 2
SIGINT received. Exiting program.

*/