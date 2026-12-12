
#include <stdio.h>
#include <stdlib.h>

/* Node structure */
typedef struct node
{
    int data;
    struct node *next;
} Node_t;

/* Create new node */
Node_t* createNewNode(int data)
{
    Node_t *newNode = malloc(sizeof(Node_t));

    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

/* Insert node at end */
void insert_node_end(Node_t **head, int data)
{
    Node_t *newNode = createNewNode(data);

    if (newNode == NULL)
        return;

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    Node_t *temp = *head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

/* Print linked list */
void print_list(Node_t *head)
{
    Node_t *temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

/* Merge two sorted linked lists */
Node_t* merge_sorted_lists(Node_t *list1, Node_t *list2)
{
    Node_t dummy;
    Node_t *tail = &dummy;

    dummy.next = NULL;

    while (list1 != NULL && list2 != NULL)
    {
        if (list1->data <= list2->data)
        {
            tail->next = list1;
            list1 = list1->next;
        }
        else
        {
            tail->next = list2;
            list2 = list2->next;
        }

        tail = tail->next;
    }

    /* Attach remaining nodes */
    if (list1 != NULL)
        tail->next = list1;
    else
        tail->next = list2;

    return dummy.next;
}

/* Free linked list */
void free_list(Node_t **head)
{
    Node_t *temp;

    while (*head != NULL)
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

/* Main function */
int main()
{
    Node_t *head1 = NULL;
    Node_t *head2 = NULL;
    Node_t *mergedHead = NULL;

    /* Create first sorted list */
    insert_node_end(&head1, 10);
    insert_node_end(&head1, 30);
    insert_node_end(&head1, 50);

    /* Create second sorted list */
    insert_node_end(&head2, 20);
    insert_node_end(&head2, 40);
    insert_node_end(&head2, 60);

    printf("First Linked List:\n");
    print_list(head1);

    printf("\nSecond Linked List:\n");
    print_list(head2);

    /* Merge both lists */
    mergedHead = merge_sorted_lists(head1, head2);

    printf("\nMerged Linked List:\n");
    print_list(mergedHead);

    printf("First Linked List:\n");
    print_list(head1);

    printf("\nSecond Linked List:\n");
    print_list(head2);

    /* Free merged list only */
    free_list(&mergedHead);

    /* Original pointers are now dangling; do not free separately. */
    head1 = NULL;
    head2 = NULL;

    return 0;
}
