#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <time.h>

// chefs =  threads
// stove = critical section fuel
pthread_mutex_t stoveMutex;
int stovefuel = 100;

void *routine(void *arg) 
{
    pthread_mutex_lock(&stoveMutex);
    int fuelNeeded = (rand() % 30);
    if (stovefuel - fuelNeeded < 0) {
        printf("No more fuel, going home\n");
    } else {
        stovefuel -= fuelNeeded;
        printf("fuel left %d\n", stovefuel);
    }
    usleep(500000);
    pthread_mutex_unlock(&stoveMutex);
}

 
int main()
{
    srand(time(NULL));
    pthread_t th[10];

    pthread_mutex_init(&stoveMutex, NULL);

    for (int i = 0; i < 10; i++)
    {
        if (pthread_create(&th[i], NULL, routine, NULL)) {
            perror("Failed to create the thread");
        }
    }

    for (int i  = 0; i < 10; i++) {
        if (pthread_join(th[i], NULL)) {
            perror("Failed to join the thread");
        }
    }

    pthread_mutex_destroy(&stoveMutex);
    return 0;
}