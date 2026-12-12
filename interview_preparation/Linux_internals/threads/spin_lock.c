#include <stdio.h>
#include <pthread.h>

pthread_spinlock_t spinlock;

int counter = 0;

void *Thread1(void *arg)
{
    for(int i = 0; i < 100000; i++)
    {
        pthread_spin_lock(&spinlock);

        counter++;

        pthread_spin_unlock(&spinlock);
    }

    return NULL;
}

void *Thread2(void *arg)
{
    for(int i = 0; i < 100000; i++)
    {
        pthread_spin_lock(&spinlock);

        counter++;

        pthread_spin_unlock(&spinlock);
    }

    return NULL;
}

int main(void)
{
    pthread_t t1, t2;

    // Initialize spinlock
    pthread_spin_init(&spinlock, NULL);

    pthread_create(&t1, NULL, Thread1, NULL);
    pthread_create(&t2, NULL, Thread2, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final counter = %d\n", counter);

    pthread_spin_destroy(&spinlock);

    return 0;
}
