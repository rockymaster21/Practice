#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <time.h>

int primes[10] = {2, 3, 5, 7, 11, 13, 17, 23, 27, 29};

void *routine(void *arg) {
    printf("%d ",primes[(rand() % 10)]);
}

int main(int argc, char *argv[]) 
{
    srand(time(NULL));
    pthread_t th[10];

    for (int i = 0; i < 10; i++) {
        if (pthread_create(&th[i], NULL, routine, NULL)) {
            perror("Failed to create the thread\n");
            return 1;
        }
    }

    for (int i = 0; i < 10; i++) {
        if (pthread_join(th[i], NULL)) {
            perror("failed join the thread\n");
            return 2;
        }
    }
    return 0;
}