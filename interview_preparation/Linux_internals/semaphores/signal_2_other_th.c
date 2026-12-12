#include <stdio.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>

int shared_data = 0;

sem_t sem;

void *Thread1(void *arg)
{
    shared_data = 100;

    printf("Thread 1: Data written = %d\n", shared_data);

    sleep(3);
    
    // Notify Thread 2 that data is ready
    sem_post(&sem);

    return NULL;
}

void *Thread2(void * arg)
{
    // Wait until Thread 1 signals
    sem_wait(&sem);

    // Read data only after notification
    printf("Thread 2: Data read = %d\n", shared_data);

    return NULL;
}

int main()
{
    pthread_t t1, t2;

    /* Initialize semaphore with initial value 0 */
    sem_init(&sem, 0, 0);

    pthread_create(&t1, NULL, Thread1, NULL);
    pthread_create(&t2, NULL, Thread2, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    sem_destroy(&sem);
    
    return 0;
}