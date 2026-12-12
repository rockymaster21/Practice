#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <time.h>

// chefs =  threads
// stove = critical section fuel
pthread_mutex_t stoveMutex[4];
int stovefuel[4] = {100, 100, 100, 100};

void *routine(void *arg) 
{
    for (int i = 0; i < 4; i++) {
        if (pthread_mutex_trylock(&stoveMutex[i]) == 0) {
            int fuelNeeded = (rand() % 30);
            if (stovefuel[i] - fuelNeeded < 0) {
                printf("No more fuel, going home\n");
            } else {
                stovefuel[i] -= fuelNeeded;
                printf("fuel left %d\n", stovefuel[i]);
            }
            usleep(500000);
            pthread_mutex_unlock(&stoveMutex[i]);
        } else  {
            if (i == 3) {
                printf("Nostove available yet, waiting...\n");
                usleep(300000);
                i = 0;
            }

        }
    }
}

int main()
{
    srand(time(NULL));
    pthread_t th[10];

    for (int i = 0; i < 4; i++) {
        pthread_mutex_init(&stoveMutex[i], NULL);
    }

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

    for (int i = 0; i < 4; i++) {
        pthread_mutex_destroy(&stoveMutex[i]);
    }
    
    return 0;
}