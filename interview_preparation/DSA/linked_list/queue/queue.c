/***********************************************8
 * A queue follows the FIFO (First In, First Out) principle. 
 * The first element inserted is the first element removed.
 */

 #include <stdio.h>
 #include <stdlib.h>
 #include <stdbool.h>

 typedef struct Node
 {
    int data;
    struct Node* next;
 }Node_t;

 typedef struct Queue
 {
    Node_t *front;
    Node_t *rear;
 }Queue_t;


 /* initialize the queue */
 void initQueue(Queue_t *queue)
 {
    queue->front = NULL;
    queue->rear = NULL;
 }

 /* Check whether the Queue is Empty */
 bool isQEmpty(const Queue_t *queue)
 {
    return (queue->front == NULL);
 }

 /* Insert an element at the rear */
bool enqueue(Queue_t *queue, int data)
{
    Node_t *newNode = (Node_t *)malloc(sizeof(Node_t));
    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return false;
    }

    newNode->data = data;
    newNode->next = NULL;

    /* If the queue is Empty */
    if (isQEmpty(queue))
    {
        queue->front = newNode;
        queue->rear  = newNode;
    }
    else
    {
        queue->rear->next = newNode;
        queue->rear       = newNode;
    }
    return true;
}

/* remove an elemenet from the front */
bool dequeue(Queue_t *queue, int *removeData)
{
    if (isQEmpty(queue))
    {
        printf("Queue is Empty\n");
        return false;
    }

    Node_t *temp    = queue->front;
    *removeData     = temp->data;
    queue->front    = queue->front->next;

    /* If the last node was removed */
    if (queue->front == NULL) 
    {
        queue->rear = NULL;
    }
    free(temp);

    return true;
}


/* Return the front element without removing it */
bool peek(const Queue_t *queue, int *data)
{
    if (isQEmpty(queue))
    {
        printf("Queue is Empty\n");
        return false;
    }

    *data = queue->front->data;
    return true;
}

/* Display all queue elements */
void display(const Queue_t *queue)
{
    const Node_t *current = queue->front;

    if (current == NULL)
    {
        printf("Queue is empty\n");
        return;
    }

    while(current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }

    printf("\n");
}

/* Release all allocated nodes */
void freeQueue(Queue_t *queue)
{
    Node_t *current = queue->front;
    
    while(current != NULL)
    {
        Node_t *temp = current;
        current = current->next;
        free(temp);
    }

    queue->front = NULL;
    queue->rear  = NULL;
}

int main(void)
{
    Queue_t q;
    int value;

    initQueue(&q);

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    printf("Queue: ");
    display(&q);

    if (peek(&q, &value))
    {
        printf("Front element : %d\n", value);
    }

    if (dequeue(&q, &value))
    {
        printf("Removed element: %d\n", value);
    }

    printf("Queue after dequeue: ");
    display(&q);

    freeQueue(&q);

    return 0;
}