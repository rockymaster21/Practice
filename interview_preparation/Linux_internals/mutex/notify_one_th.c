/**
 * A condition variable allows Thread 2 to wait until a specific condition becomes true. Thread 1 notifies Thread 2 when it has written data.
 * Let's implement your exact requirement:
 *  - Thread 1 writes data into global memory.
 *  - Thread 2 waits until data is available.
 *  - Thread 1 notifies Thread 2 after writing.
 *  - Thread 2 reads the data only after notification.
 */

 #include <stdio.h>
 #include <pthread.h>
 #include <unistd.h>

 int shared_data = 0;

 int data_ready;

 // Initialize Mutex and condition variable
 pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;
 pthread_cond_t  cond  = PTHREAD_COND_INITIALIZER;


 void *Thread1(void *arg)
 {
    sleep(2);

    pthread_mutex_lock(&mutex);

    shared_data = 100;
    data_ready = 1;

    printf("Thread 1: Data written = %d\n", shared_data);

    // Notify thread 2
    pthread_cond_signal(&cond);

    pthread_mutex_unlock(&mutex);
    
    return NULL;
 }

void *Thread2(void *arg)
 {
    pthread_mutex_lock(&mutex);

    // wait untill data available
    while (data_ready == 0)
    {
        printf("Thread 2: waiting for the data...\n");
        pthread_cond_wait(&cond, &mutex);
    }
    printf("Thread 2: Data received = %d\n", shared_data);

    pthread_mutex_unlock(&mutex);
    
    return NULL;
 }


 int main()
 {
    pthread_t t1, t2;

    pthread_create(&t1, NULL, Thread1, NULL);
    pthread_create(&t2, NULL, Thread2, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    /* destroy the mutex and semaphore */
    pthread_mutex_destroy(&mutex);
    pthread_cond_destroy(&cond);

    return 0;
 }


