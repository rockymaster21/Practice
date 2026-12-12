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

    for (int i = 0; i < 2; i++) {
        if (pthread_create(&th[i], NULL, routine, NULL)) {
            perror("Failed to create the thread");
        }

        pthread_detach(th[i]);
    }

    // for (int i = 0; i < 2; i++) {
    //     if (pthread_join(th[i], NULL)) {
    //         perror("Failed to join the thread");
    //     }
    // }

    pthread_exit(0);

    return 0;
}