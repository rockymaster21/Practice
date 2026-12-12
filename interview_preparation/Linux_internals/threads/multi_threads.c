#include <stdio.h>
#include <pthread.h>

#define NUM_THREADS     8
#define COUNT           10000000

int mails= 0;

pthread_mutex_t mutex;

void *thread_fuc(void* args)
{
    for (int i = 0; i < COUNT; i++) {
        pthread_mutex_lock(&mutex);
        mails++;
        pthread_mutex_unlock(&mutex);
    }

    return NULL;
}

int main()
{
    /* thread ID's */
    pthread_t th[NUM_THREADS];

    pthread_mutex_init(&mutex, NULL);

    /* create the threads */
    for (int i = 0; i < NUM_THREADS; i++) {
        if (pthread_create(&th[i], NULL, thread_fuc, NULL)) {
            printf("Failed to create the thread\n");
            return 1;
        }
        printf("Thread %d has started\n", i);
    }

    /* threads to complete their tasks */
    for (int i = 0; i < NUM_THREADS; i++) {
        if (pthread_join(th[i], NULL)) {
            printf("Failed to join the thread\n");
            return 2;
        }

        printf("Thread %d has finshed execution\n", i);
    }

    pthread_mutex_destroy(&mutex);

    printf("The value of gmail : %d\n", mails);

    return 0;
}