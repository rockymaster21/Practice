/**
 * The idea is:
 *    - Thread 1 acquires Mutex A.
 *    - It tries to acquire Mutex B.
 *    - If Mutex B is unavailable, it releases Mutex A.
 *    - It waits briefly and retries.
 *    - The same logic is used by Thread 2.
 */

 /*
 
 What is a spurious wakeup? Why do we use while instead of if with condition variables?

Answer:

"A spurious wakeup occurs when a thread waiting on a condition variable wakes 
up without receiving a signal or broadcast. Therefore, we use a while loop instead 
of an if statement to check the shared condition again after every wakeup. 
This ensures that the thread proceeds only when the required condition is 
actually satisfied."

Remember this:
- pthread_cond_wait() waits for a notification.
- A thread can wake up spuriously.
- A wakeup does not guarantee that the condition is true.
- Always use while to check the condition again.
 
    while (data_ready == 0)
    {
        printf("Thread 2: Waiting for data\n");

        pthread_cond_wait(&cond, &mutex);

        printf("Thread 2: Woke up, checking condition\n");
    }

    don't use the if-condition

     
    if (data_ready == 0)                    // It may gives an error
    {
        printf("Thread 2: Waiting for data\n");

        pthread_cond_wait(&cond, &mutex);

        printf("Thread 2: Woke up, checking condition\n");
    }
*/


#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <errno.h>

pthread_mutex_t mutexA;
pthread_mutex_t mutexB;

int shared_data = 0;
int shared_status = 0;

void *UART_Thread(void *arg)
{
    while (1)
    {
        // Try to acquire Mutex A
        pthread_mutex_lock(&mutexA);

        printf("UART: Locked Mutex A\n");

        // Try to acquire Mutex B without blocking
        if (pthread_mutex_trylock(&mutexB) == 0)
        {
            printf("UART: Locked Mutex B\n");

            // Critical section
            shared_data = 100;
            shared_status = 1;

            printf("UART: Updated data = %d\n", shared_data);

            pthread_mutex_unlock(&mutexB);
            pthread_mutex_unlock(&mutexA);

            break;
        }
        else
        {
            printf("UART: Mutex B busy. Releasing Mutex A\n");

            // Release Mutex A before retrying
            pthread_mutex_unlock(&mutexA);

            usleep(100000);
        }
    }

    return NULL;
}

void *SPI_Thread(void *arg)
{
    while (1)
    {
        // Try to acquire Mutex B
        pthread_mutex_lock(&mutexB);

        printf("SPI: Locked Mutex B\n");

        // Try to acquire Mutex A without blocking
        if (pthread_mutex_trylock(&mutexA) == 0)
        {
            printf("SPI: Locked Mutex A\n");

            // Critical section
            shared_data = 200;
            shared_status = 2;

            printf("SPI: Updated data = %d\n", shared_data);

            pthread_mutex_unlock(&mutexA);
            pthread_mutex_unlock(&mutexB);

            break;
        }
        else
        {
            printf("SPI: Mutex A busy. Releasing Mutex B\n");

            // Release Mutex B before retrying
            pthread_mutex_unlock(&mutexB);

            usleep(100000);
        }
    }

    return NULL;
}

int main()
{
    pthread_t t1, t2;

    pthread_mutex_init(&mutexA, NULL);
    pthread_mutex_init(&mutexB, NULL);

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
