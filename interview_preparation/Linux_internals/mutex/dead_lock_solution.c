/**
 * both the threads to follow same mutex locking order 
 * The simplest solution is to maintain the same mutex locking order in every thread.
 *
 *   Both threads must lock:
 *   1. Mutex A.
 *   2. Mutex B.
 *   3. Perform their operations.
 *   4. Unlock Mutex B.
 *   5. Unlock Mutex A.
 */

#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

// static initialisation
pthread_mutex_t mutexA = PTHREAD_MUTEX_INITIALIZER;
pthread_mutex_t mutexB = PTHREAD_MUTEX_INITIALIZER;

// Dynamic initialisation
/*
pthread_mutex_t mutexA;
pthread_mutex_t mutexB; */

int shared_data   = 0;
int shared_status = 0;

void *UART_Thread(void *arg)
{
    pthread_mutex_lock(&mutexA);
    printf("UART: Locked the mutex A\n");

    pthread_mutex_lock(&mutexB);
    
    printf("UART: Locked Mutex B\n");
    shared_data = 100;
    shared_status = 1;
    printf("UART: Updated data = %d\n", shared_data);
    
    pthread_mutex_unlock(&mutexB);
    pthread_mutex_unlock(&mutexA);

    return NULL;
}

void *SPI_Thread(void *arg)
{
    pthread_mutex_lock(&mutexA);
    printf("SPI: Locked Mutex A\n");
    
    pthread_mutex_lock(&mutexB);
    printf("SPI: Locked Mutex B\n");
    shared_data = 200;
    shared_status = 2;
    printf("SPI: Updated data = %d\n", shared_data);
    
    pthread_mutex_unlock(&mutexB);
    pthread_mutex_unlock(&mutexA);

    return NULL;
}


int main()
{
    pthread_t t1,t2;
    
    // Dynamic Initialisation
    /* pthread_mutex_init(&mutexA, NULL);
       pthread_mutex_init(&mutexB, NULL); */

    pthread_create(&t1, NULL, UART_Thread, NULL);
    pthread_create(&t2, NULL, SPI_Thread, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("\nFinal Data = %d\n", shared_data);
    printf("Final Status = %d\n", shared_status);

    pthread_mutex_destroy(&mutexA);
    pthread_mutex_destroy(&mutexB);

    return 0;
}
