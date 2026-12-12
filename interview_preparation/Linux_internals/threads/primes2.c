#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

int primes[10] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29};

void *routine(void *arg)
{
    int index = *(int *)arg;
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += primes[index + i];
    }
    
    *(int *)arg = sum;

    return arg;
}

int main(int argc, char *argv[])
{
    int *res;

    pthread_t th[2];

    for (int i = 0; i < 2; i++) {
        int *idx = malloc(sizeof(int));
        *idx = i * 5;
        if (pthread_create(&th[i], NULL, routine, idx)) {
            perror("Failed to create thread");
            return 1;
        }
    }

    int TotalSum = 0;
    for (int i = 0; i < 2; i++) {
        if (pthread_join(th[i], (void **)&res)) {
            perror("Failed to join the thread");
            return 2;
        }
        printf("Sum of primes : %d\n", *res);
        TotalSum += *res;
        free(res);
    }

    printf("Total Sum is : %d\n", TotalSum);

    return 0;
}