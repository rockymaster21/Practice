#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>

#define NUM_THREADS (5U)

sem_t semaphore;
uint32_t count = 0; 

/* thread function */
void *ThreadFunction(void *args) 
{
    int threadID = *(int *)args;
    printf("(%d) waiting in the login queue\n", threadID);

    sem_wait(&semaphore);

    // critical section
    printf("(%d) logged in\n", threadID);

    sleep(rand() % 5 + 1) ;
    
    printf("(%d) logged out\n", threadID);

    sem_post(&semaphore);
    
    free(args);
    
    return NULL;
}

int main(int argc, char *argv[])
{
    pthread_t th[NUM_THREADS];
    sem_init(&semaphore, 0 , 2);  // here we decide the number of threads 
                                  // can share critical the resource
    srand(time(NULL));

    /* Create Threads */
    for (int i = 0; i < NUM_THREADS; i++) {
        int *threadID = malloc(sizeof(int));
        *threadID = i + 1;
        
        if (pthread_create(&th[i], NULL, ThreadFunction, threadID) != 0) {
            perror("Failed to create thread");
            return -1;
        }
    }

    for (int i = 0; i < NUM_THREADS; i++) {
        if (pthread_join(th[i], NULL) != 0) {
            perror("Failed to join thread");
            return -1;
        }
    }

    sem_destroy(&semaphore);

    printf("Count is : %d\n", count);
    return 0;
}
