#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

/* Thread function */
void *thread_func(void *args) {
    printf("Test from threads\n");
    sleep(3);
    printf("Ending thread\n");
}


int main(int argc, char *argv[])
{
    /* thread ID's */
    pthread_t t1, t2;

    /* thread creation */
    if (pthread_create(&t1, NULL, thread_func, NULL) != 0) {
        return 1;
    }
    if (pthread_create(&t2, NULL, thread_func, NULL) != 0) {
        return 1;
    }

    /* wait to complete the threads */
    if (pthread_join(t1, NULL) != 0) {
        return 1;
    }
    if (pthread_join(t2, NULL) != 0) {
        return 1;
    }

    return 0;
}

