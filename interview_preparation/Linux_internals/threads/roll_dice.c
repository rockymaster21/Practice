#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <time.h>

#define NUM_THREADS  4

void *roll_dice() {
    int value  = (rand() % 6) + 1 ;
    // dynamically allocate memory
    int *result = malloc(sizeof(int));
    *result = value;
    
    printf("Thread result addr : %p\n", result);
    return result;
}

int main(int argc, char *argv[])
{
    srand(time(NULL));

    int *res;
    pthread_t th[NUM_THREADS];

    for (int i = 0; i < NUM_THREADS; i++) {
        if (pthread_create(th + i, NULL, roll_dice, NULL)) {
            printf("failed to create the thread\n");
            return 1;
        }
    }

    for (int i = 0; i < NUM_THREADS; i++) {
        if (pthread_join(th[i], (void **)&res)) {
            printf("failed to create the thread\n");
            return 2;
        }
        printf("thread res addr : %p\n", res);
        printf("dice value : %d\n", *res);
        
        free(res);
    }

    return 0;
}