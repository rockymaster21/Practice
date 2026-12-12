#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <time.h>

#define NUM_THREADS     8

int diceValues[NUM_THREADS];
int status[NUM_THREADS] = {0};

pthread_barrier_t barrierRolledDice;
pthread_barrier_t barrierCalculated;

void *rollDice(void *arg)
{
    int index = *(int *)arg; 
    while (1) {         // comment while loop
        diceValues[index] = (rand() % 6) + 1;
        pthread_barrier_wait(&barrierRolledDice);
        
        // Wait until main has calculated the winners
        pthread_barrier_wait(&barrierCalculated);

        if (status[index] == 1) {
            printf("(%d rolled %d) I won\n", index, diceValues[index]);
        } else {
            printf("(%d rolled %d) I lost\n", index, diceValues[index]);   
        }
    }
    free(arg);

    return NULL;
}


int main(int argc, char *argv[])
{
    srand(time(NULL)); // seed the random function
    pthread_t th[NUM_THREADS];
    pthread_barrier_init(&barrierRolledDice, NULL, NUM_THREADS + 1);
    pthread_barrier_init(&barrierCalculated, NULL, NUM_THREADS + 1);

    for (int i = 0; i < NUM_THREADS; i++) {
        int *idx = malloc(sizeof(int));
        *idx = i;
        if (pthread_create(&th[i], NULL, rollDice, idx)) {
            perror("Failed to create thread");
        }
    }

    while (1) {  // comment while loop
        // wait main thread, to complete all threads tasks
        pthread_barrier_wait(&barrierRolledDice);

        int max = 0;

        for (int i = 0; i < NUM_THREADS; i++) {
            if (diceValues[i] > max) {
                max = diceValues[i];
            }
        }

        for (int i = 0; i < NUM_THREADS; i++) {
            if (diceValues[i] == max) {
                status[i] = 1;
            } else {
                status[i] = 0;
            }
        }
        sleep(1);
        printf("==============< NewRound >============\n");
        pthread_barrier_wait(&barrierCalculated);
    }

    for (int i = 0; i < NUM_THREADS; i++) {
        if (pthread_join(th[i], NULL)) {
            perror("Failed to join thread");
        }
    }

    pthread_barrier_destroy(&barrierRolledDice);
    pthread_barrier_destroy(&barrierCalculated);

    return 0;
}