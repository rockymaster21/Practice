#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define NUM_THREADS     10
#define COUNT           20


void *thread_fun(void *args)
{
    int th_id = *(int *)args;

    for (int i = 0; i < COUNT; i++)
    {
        printf("Hello from thread %d : %d\n", th_id, i);
    }

    return NULL;
}

int main()
{
    pthread_t t[NUM_THREADS];
    int *thread_id[NUM_THREADS];

    for (int i = 0; i < NUM_THREADS; i++) {
        thread_id[i] = (int *)malloc(sizeof(int));
        *thread_id[i]  = (i + 1);
        pthread_create(&t[i], NULL, thread_fun, thread_id[i]);
    }

    for (int i = 0; i <  NUM_THREADS; i++)
    {
        pthread_join(t[i], NULL);
    }

    return 0;
}