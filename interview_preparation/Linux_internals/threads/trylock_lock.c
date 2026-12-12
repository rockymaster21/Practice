#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

/* In try lock there is no thread wait for mutex lock,
   but in lock, thread is wait for mutex lock

   Note: in mutex lock -> threads are goes to sleep state untill lock availabe
*/

pthread_mutex_t mutex;

void *routine(void *arg) {
    if (pthread_mutex_trylock(&mutex) == 0) {
        printf("Got lock\n");
        sleep(1);
        pthread_mutex_unlock(&mutex);
    } else {
        printf("Didn't get the lock\n");
    }
}

int main()
{
    pthread_t th[4];

    pthread_mutex_init(&mutex, NULL);

    for (int i = 0; i < 4; i++) {
        if (pthread_create(&th[i], NULL, routine, NULL)) {
            perror("Failed to create the thread");
        }
    }

    for (int i = 0; i < 4; i++) {
        if (pthread_join(th[i], NULL)) {
            perror("Failed to join thread");
        }
    }

    pthread_mutex_destroy(&mutex);

    return 0;
}