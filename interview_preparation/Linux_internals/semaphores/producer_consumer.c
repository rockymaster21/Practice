
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <time.h>

#define BUFFER_SIZE 10
#define NUM_ITEMS  20

sem_t empty;
sem_t full;

pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;

int buffer[BUFFER_SIZE];
int count = 0;

void *producer(void *args)
{
    (void)args;

    // for (int i = 0; i < NUM_ITEMS; i++) {
    while(1) {
        int x = rand() % 100;

        // Wait until an empty slot is available.
        sem_wait(&empty);

        pthread_mutex_lock(&mutex);

        // Add an item to the buffer.
        buffer[count] = x;
        count++;

        printf("Produced: %d | Items in buffer: %d\n", x, count);

        pthread_mutex_unlock(&mutex);

        // Notify the consumer that an item is available.
        sem_post(&full);
    }

    return NULL;
}

void *consumer(void *args)
{
    (void)args;

    // for (int i = 0; i < NUM_ITEMS; i++) {
    while(1) {
    // Wait until an item is available.
        sem_wait(&full);

        pthread_mutex_lock(&mutex);

        // Remove the most recently added item (LIFO).
        int y = buffer[count - 1];
        count--;

        printf("Consumed: %d | Items in buffer: %d\n", y, count);

        pthread_mutex_unlock(&mutex);

        // Notify the producer that a slot is available.
        sem_post(&empty);
    }

    return NULL;
}

int main(void)
{
    pthread_t producer_thread;
    pthread_t consumer_thread;
    srand(time(NULL));

    if (sem_init(&empty, 0, BUFFER_SIZE) != 0) {
        perror("sem_init empty");
        return EXIT_FAILURE;
    }

    if (sem_init(&full, 0, 0) != 0) {
        perror("sem_init full");
        sem_destroy(&empty);
        return EXIT_FAILURE;
    }

    if (pthread_create(&producer_thread, NULL, producer, NULL) != 0) {
        fprintf(stderr, "Failed to create producer\n");
        sem_destroy(&empty);
        sem_destroy(&full);
        return EXIT_FAILURE;
    }

    if (pthread_create(&consumer_thread, NULL, consumer, NULL) != 0) {
        fprintf(stderr, "Failed to create consumer\n");

        // Stop the producer if no consumer can be started.
        pthread_cancel(producer_thread);
        pthread_join(producer_thread, NULL);

        sem_destroy(&empty);
        sem_destroy(&full);
        return EXIT_FAILURE;
    }

    pthread_join(producer_thread, NULL);
    pthread_join(consumer_thread, NULL);

    sem_destroy(&empty);
    sem_destroy(&full);
    pthread_mutex_destroy(&mutex);

    printf("\nProducer and consumer finished.\n");

    return EXIT_SUCCESS;
}
