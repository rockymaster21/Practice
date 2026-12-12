#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

void *routine(void *arg)
{
    sleep(1);
    printf("Finished task\n");   
}

int main(int argc, char *argv[])
{
    pthread_t th[2];
    pthread_attr_t detachThread;
    pthread_attr_init(&detachThread);
    pthread_attr_setdetachstate(&detachThread, PTHREAD_CREATE_DETACHED);

    for (int i = 0; i < 2; i++) {
        if (pthread_create(&th[i], &detachThread, routine, NULL)) {
            perror("Failed to create the thread");
        }
    }

    pthread_attr_destroy(&detachThread);

    pthread_exit(0);

    return 0;
}