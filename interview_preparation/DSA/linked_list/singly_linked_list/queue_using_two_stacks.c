#include <stdio.h>
#define SIZE 100

int stack1[SIZE], stack2[SIZE];
int top1 = -1, top2 = -1;

// Push into stack1
void enqueue(int data)
{
    if (top1 == SIZE - 1) {
        printf("Queue overflow\n");
        return;
    }

    stack1[++top1] = data;
}

// Transfer stack1 to stack2
void transfer()
{
    while (top1 != -1) {
        stack2[++top2] = stack1[top1--];
    }
}

// Remove element from queue
int dequeue()
{
    if (top2 == -1) {
        transfer();
    }

    if (top2 == -1) {
        printf("Queue is empty\n");
        return -1;
    }

    return stack2[top2--];
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);

    printf("%d\n", dequeue());
    printf("%d\n", dequeue());

    enqueue(40);

    printf("%d\n", dequeue());
    printf("%d\n", dequeue());

    return 0;
}