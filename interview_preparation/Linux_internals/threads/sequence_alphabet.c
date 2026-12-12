
#include <stdio.h>
#include <pthread.h>

char ch = 'A';
int turn = 1;

pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t  cond  = PTHREAD_COND_INITIALIZER;

void *thread_fun1(void *arg)
{
    while (1)
    {
        pthread_mutex_lock(&mutex);

        while (turn != 1 && ch <= 'Z')
        {
            pthread_cond_wait(&cond, &mutex);
        }

        if (ch > 'Z')
        {
            pthread_cond_broadcast(&cond);
            pthread_mutex_unlock(&mutex);
            break;
        }

        printf("Thread 1: %c\n", ch++);

        turn = 2;

        pthread_cond_broadcast(&cond);

        pthread_mutex_unlock(&mutex);
    }

    return NULL;
}

void *thread_fun2(void *arg)
{
    while (1)
    {
        pthread_mutex_lock(&mutex);

        while (turn != 2 && ch <= 'Z')
        {
            pthread_cond_wait(&cond, &mutex);
        }

        if (ch > 'Z')
        {
            pthread_cond_broadcast(&cond);
            pthread_mutex_unlock(&mutex);
            break;
        }

        printf("Thread 2: %c\n", ch++);

        turn = 1;

        pthread_cond_broadcast(&cond);

        pthread_mutex_unlock(&mutex);
    }

    return NULL;
}

int main()
{
    pthread_t th1, th2;

    pthread_create(&th1, NULL, thread_fun1, NULL);
    pthread_create(&th2, NULL, thread_fun2, NULL);

    pthread_join(th1, NULL);
    pthread_join(th2, NULL);

    pthread_mutex_destroy(&mutex);
    pthread_cond_destroy(&cond);

    return 0;
}

