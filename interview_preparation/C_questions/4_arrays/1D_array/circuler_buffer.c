/***
 * +------------------------------------------+
 * |Current tail | 	Calculation	  | Next tail |
 * |-------------|----------------|-----------|
 * |      0	     |   (0 + 1) % 5  |     1     |
 * |      1	     |   (1 + 1) % 5  |     2     |
 * |      2	     |   (2 + 1) % 5  |     3     |
 * |      3	     |   (3 + 1) % 5  |     4     |
 * |      4	     |   (4 + 1) % 5  |     0     |
 * +------------------------------------------+
 */
#include <stdio.h>

#define SIZE 5

int buffer[SIZE];

int head    = 0;
int tail    = 0;
int count   = 0;

// Check whether buffer is full
int isFull(void)
{
    return count == SIZE;
}

// Check whether buffer is empty
int isEmpty(void)
{
    return count == 0;
}

// Insert an element
void enqueue(int data)
{
    if (isFull())
    {
        printf("Buffer is full\n");
        return;
    }

    buffer[tail] = data;

    tail = (tail + 1) % SIZE;

    count++;

    printf("%d inserted\n", data);
}

// Remove an element
void dequeue(void)
{
    if (isEmpty())
    {
        printf("Buffer is empty\n");
        return;
    }

    int data = buffer[head];

    head = (head + 1) % SIZE;

    count--;

    printf("%d removed\n", data);
}

// Display buffer elements
void display(void)
{
    if (isEmpty())
    {
        printf("Buffer is empty\n");
        return;
    }

    printf("Buffer elements: ");

    for (int i = 0; i < count; i++)
    {
        printf("%d ", buffer[(head + i) % SIZE]);
    }

    printf("\n");
}

int main(void)
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    display();

    dequeue();
    dequeue();

    display();

    enqueue(60);
    enqueue(70);

    display();

    enqueue(80);

    return 0;
}

