#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <time.h>

#define NUM_THREADS  4

void *roll_dice(void *arg) {
    int value  = (rand() % 6) + 1 ;
    // dynamically allocate memory
    int *result = malloc(sizeof(int));
    *result = value;
    
    printf("Thread result addr : %p\n", result);
    printf("Thread result addr : %d\n", *result);
    pthread_exit(result); // used at return value
}

int main(int argc, char *argv[])
{
    srand(time(NULL));  // seed value for the random value

    int *res;
    pthread_t th[NUM_THREADS];

    for (int i = 0; i < NUM_THREADS; i++) {
        if (pthread_create(th + i, NULL, roll_dice, NULL)) {
            printf("failed to create the thread\n");
            return 1;
        }
    }

    // call the pthread_exit
    pthread_exit(0);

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