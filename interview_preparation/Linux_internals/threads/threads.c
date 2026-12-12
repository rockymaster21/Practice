#include <stdio.h>
#include <pthread.h>

void *thread_func(void *args)
{
    for (int i = 0; i < 10; i++) {
        printf("Loop count : %d\n", i);
    }

    return NULL;
}

int main(int argc, char *argv[])
{
    /* thread ID's */
    pthread_t t1, t2, t3, t4, t5;

    /* Thread creation */
    pthread_create(&t1, NULL, thread_func, NULL);
    pthread_create(&t2, NULL, thread_func, NULL);
    pthread_create(&t3, NULL, thread_func, NULL);
    pthread_create(&t4, NULL, thread_func, NULL);
    pthread_create(&t5, NULL, thread_func, NULL);

    /* Wait main thread to complete their tasks */
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);
    pthread_join(t4, NULL);
    pthread_join(t5, NULL);

    return 0;
}