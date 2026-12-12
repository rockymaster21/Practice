/**
 * 1. Deadlock example (incorrect implementation)
 * Thread 1 locks Mutex A first and then Mutex B.
 * Thread 2 locks Mutex B first and then Mutex A.
 *   >>>> Both threads wait forever.
 */

#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

pthread_mutex_t mutexA = PTHREAD_MUTEX_INITIALIZER;
pthread_mutex_t mutexB = PTHREAD_MUTEX_INITIALIZER;

int shared_data = 0;
int shared_status = 0;

void *UART_Thread(void *arg)
{
    pthread_mutex_lock(&mutexA);

    printf("UART: Locked Mutex A\n");

    sleep(1);

    printf("UART: Waiting for Mutex B\n");

    pthread_mutex_lock(&mutexB);

    shared_data = 100;
    shared_status = 1;

    printf("UART: Updated shared data\n");

    pthread_mutex_unlock(&mutexB);
    pthread_mutex_unlock(&mutexA);

    return NULL;
}

void *SPI_Thread(void *arg)
{
    pthread_mutex_lock(&mutexB);

    printf("SPI: Locked Mutex B\n");

    sleep(1);

    printf("SPI: Waiting for Mutex A\n");

    pthread_mutex_lock(&mutexA);

    shared_data = 200;
    shared_status = 2;

    printf("SPI: Updated shared data\n");

    pthread_mutex_unlock(&mutexA);
    pthread_mutex_unlock(&mutexB);

    return NULL;
}

int main()
{
    pthread_t t1, t2;

    pthread_create(&t1, NULL, UART_Thread, NULL);
    pthread_create(&t2, NULL, SPI_Thread, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final Data = %d\n", shared_data);

    pthread_mutex_destroy(&mutexA);
    pthread_mutex_destroy(&mutexB);

    return 0;
}
