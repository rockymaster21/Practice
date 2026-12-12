#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

int primes[10] = {2, 3, 5, 7, 11, 13, 17, 23, 27, 29};

void *routine(void *arg) {
    int index = *(int *)arg;
    printf("%d ",primes[index]);
    free(arg);
}

int main(int argc, char *argv[]) 
{
    pthread_t th[10];

    for (int i = 0; i < 10; i++) {
        int *idx = malloc(sizeof(int));
        *idx = i;
        if (pthread_create(&th[i], NULL, routine, idx)) {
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