#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

int g_mails = 0;
pthread_mutex_t mutex;

void *routine() {
    for (int i = 0; i < 1000000; i++) {
        pthread_mutex_lock(&mutex);
        g_mails++;
        pthread_mutex_unlock(&mutex);
    }
}

int main()
{
    pthread_t t1, t2;

    pthread_mutex_init(&mutex, NULL);

    /* create threads */
    if (pthread_create(&t1, NULL, routine, NULL)) {
        return 1;
    }

    if (pthread_create(&t2, NULL, routine, NULL)) {
        return 2;
    }

    if (pthread_join(t1, NULL)) {
        return 3;
    }

    if (pthread_join(t2, NULL)) {
        return 4;
    }

    pthread_mutex_destroy(&mutex);
    printf("The value of gmail : %d\n", g_mails);

    return 0;
}