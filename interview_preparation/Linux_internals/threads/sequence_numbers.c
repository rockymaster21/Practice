#include <stdio.h>
#include <pthread.h>

/* global variable */
int count = 0;

pthread_mutex_t mutex   = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t  cond    = PTHREAD_COND_INITIALIZER;

void *even_thread(void *arg)
{
    while (1) {
        pthread_mutex_lock(&mutex);
        /* Wait until count becomes even */
        while ((count %2 != 0) && (count <= 20))
        {
            pthread_cond_wait(&cond, &mutex);
        }

        if (count > 20)
        {
            pthread_mutex_unlock(&mutex);
            break;
        }

        printf("%d\n", count);
        
        count++;

        /* Notify the othre thread */
        pthread_cond_broadcast(&cond);

        pthread_mutex_unlock(&mutex);
    }

    return NULL;
}

void *odd_thread(void *arg)
{
    while (1) {
        pthread_mutex_lock(&mutex);

        /* Wait until count becomes odd */
        while ((count % 2 == 0) && (count <= 20))
        {
            pthread_cond_wait(&cond, &mutex);
        }

        if (count > 20)
        {
            pthread_mutex_unlock(&mutex);
            break;
        }

        printf("%d\n", count);
        count++;

        /* Notify the othre thread */
        pthread_cond_broadcast(&cond);

        pthread_mutex_unlock(&mutex);
    }

    return NULL;
}

int main()
{
    pthread_t even_tid, odd_tid;

    pthread_create(&even_tid, NULL, even_thread, NULL);
    pthread_create(&odd_tid, NULL, odd_thread, NULL);

    pthread_join(even_tid, NULL);
    pthread_join(odd_tid, NULL);

    pthread_mutex_destroy(&mutex);
    pthread_cond_destroy(&cond);

    printf("Main thread completed\n");

    return 0;
}
