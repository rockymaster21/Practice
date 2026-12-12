#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
/**
    1. push function
    2. pop function
    3. peek function        (it just print the TOP element not remove it.)
    4. isEmpty
    5. Display stack
    6. Free complete stack
 */

typedef struct stack
{
    int data;
    struct stack* next;
}stack_t;


bool isStackEmpty(stack_t *top)
{
    return (top == NULL)? true : false;
}

stack_t *createNode(int data)
{
    stack_t *newStackNum = (stack_t *)malloc(sizeof(stack_t));
    if (newStackNum == NULL) {
        printf("Error: Memory allocation Failed\n");
        return NULL;
    }

    newStackNum->data = data;
    newStackNum->next = NULL;

    return newStackNum;
}

void push(stack_t** top, int data)
{
    stack_t *newNum  = createNode(data);
    if (newNum == NULL)
        return;

    if (isStackEmpty(*top)) {
        *top = newNum;
        return;
    }

    newNum->next = *top;
    *top = newNum;
}

int pop(stack_t** top)
{
    if (isStackEmpty(*top)) {
        printf("Error: stack is Empty\n");
        return 0;
    }

    int top_val = (*top)->data;

    stack_t *oldtop = *top;

    *top = (*top)->next;
    free(oldtop);

    return top_val;
}

int peek(stack_t *top)
{
    if (isStackEmpty(top)) {
        printf("Error: stack is Empty\n");
        return 0;
    }

    return top->data;
}

void displayStack(stack_t* top)
{
    if (isStackEmpty(top)) {
        printf("Error: stack is Empty\n");
        return;
    }

    stack_t *temp = top;

    while(temp != NULL)
    {
        printf("value : %d\n", temp->data);
        temp = temp->next;
    }

}

void freeStack(stack_t **top)
{
    if (isStackEmpty(*top)) {
        printf("Error: stack is Empty\n");
        return;
    }

    stack_t *temp;

    while(*top != NULL) {
        temp = *top;
        *top = (*top)->next;
        free(temp);
    }
}

int main()
{
    stack_t *top = NULL;

    printf("Initial stack:\n");
    displayStack(top);


    printf("\n--- PUSH ---\n");

    push(&top, 10);
    push(&top, 20);
    push(&top, 30);

    displayStack(top);


    printf("\n--- PEEK ---\n");

    printf("Top element = %d\n", peek(top));


    printf("\n--- POP ---\n");

    printf("Popped = %d\n", pop(&top));

    displayStack(top);


    printf("\n--- POP ---\n");

    printf("Popped = %d\n", pop(&top));

    displayStack(top);


    printf("\n--- PUSH ---\n");

    push(&top, 40);

    displayStack(top);


    printf("\n--- FREE STACK ---\n");

    freeStack(&top);

    displayStack(top);

    return 0;
}

