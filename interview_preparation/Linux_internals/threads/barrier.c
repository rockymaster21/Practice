#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

pthread_barrier_t barrier;

void *TemperatureThread(void *arg)
{
    printf("Thread 1: Reading temperature...\n");

    printf("Thread 1: Temperature reading completed.\n");

    sleep(1);
    // Wait for all 3 threads
    pthread_barrier_wait(&barrier);

    printf("Thread 1: All sensor readings completed.\n");

    return NULL;
}

void *VoltageThread(void *arg)
{
    printf("Thread 2: Reading voltage...\n");

    printf("Thread 2: Voltage reading completed.\n");
    sleep(2);
    pthread_barrier_wait(&barrier);

    printf("Thread 2: All sensor readings completed.\n");

    return NULL;
}

void *CurrentThread(void *arg)
{
    printf("Thread 3: Reading current...\n");

    printf("Thread 3: Current reading completed.\n");
    sleep(3);
    
    pthread_barrier_wait(&barrier);

    printf("Thread 3: All sensor readings completed.\n");

    return NULL;
}

int main(void)
{
    pthread_t t1, t2, t3;

    // Initialize barrier for 3 threads
    pthread_barrier_init(&barrier, NULL, 3);

    pthread_create(&t1, NULL, TemperatureThread, NULL);
    pthread_create(&t2, NULL, VoltageThread, NULL);
    pthread_create(&t3, NULL, CurrentThread, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    pthread_barrier_destroy(&barrier);

    return 0;
}
