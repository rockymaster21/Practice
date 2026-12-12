#include <stdio.h>
#include <signal.h>
#include <unistd.h>

volatile sig_atomic_t received = 0;

void handler(int sig)
{
    received = 1;
}

int main()
{
    struct sigaction sa = {0};

    sa.sa_handler = handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;

    sigaction(SIGINT, &sa, NULL);

    while (!received)
    {
        printf("Waiting for SIGINT...\n");
        sleep(2);
    }
    printf("SIGINT received. Main function handling it.\n");

    return 0;
}
