#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

pthread_barrier_t barrier;

void *routine(void *arg)
{
    printf("Waiting at the barrier...\n");
    pthread_barrier_wait(&barrier); // here wait the all threads untill specified threads in initialisation
    printf("Passed the barrier\n");

    return NULL;
}

int main(int argc, char *argv[])
{
    pthread_t th[7];
    pthread_barrier_init(&barrier, NULL, 7); // third parameter is the number of threads required 
                                             // to brake the barrier

    for (int i = 0; i < 7; i++)
    {
        if (pthread_create(&th[i], NULL, routine, NULL)) {
            perror("Failed to create the thread");
        }
    }

    for (int i = 0; i < 7; i++)
    {
        if (pthread_join(th[i], NULL)) {
            perror("Failed to join the thread");
        }
    }

    pthread_barrier_destroy(&barrier);

    return 0;
}