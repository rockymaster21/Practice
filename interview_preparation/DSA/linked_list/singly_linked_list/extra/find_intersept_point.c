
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
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }

    printf("NULL\n");
}

int countNode(Node_t* head)
{
    int count  = 0;

    Node_t *temp = head;
    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}

/* Find intersection node */
Node_t* find_intersection(Node_t* headA, Node_t* headB)
{
    Node_t* p1 = headA;
    Node_t* p2 = headB;

    int lenA = countNode(headA);
    int lenB = countNode(headB);

    // Move longer list pointer forward
    if (lenA > lenB)
    {
        for (int i = 0; i < lenA - lenB; i++)
            p1 = p1->next;
    }
    else
    {
        for (int i = 0; i < lenB - lenA; i++)
            p2 = p2->next;
    }

    // Find intersection
    while (p1 != p2)
    {
        p1 = p1->next;
        p2 = p2->next;
    }

    return p1;
}

/* Free list */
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
    Node_t *headA = NULL;
    Node_t *headB = NULL;

    // Create shared nodes
    Node_t *common1 = createNewNode(50);
    Node_t *common2 = createNewNode(60);

    if (common1 == NULL || common2 == NULL)
    {
        free(common1);
        free(common2);
        return 1;
    }

    common1->next = common2;

    // Create List A
    insert_node_end(&headA, 10);
    insert_node_end(&headA, 20);

    // Connect List A to shared nodes
    Node_t *temp = headA;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = common1;

    // Create List B
    insert_node_end(&headB, 30);

    // Connect List B to the SAME shared nodes
    temp = headB;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = common1;

    printf("List A:\n");
    print_list(headA);

    printf("\nList B:\n");
    print_list(headB);

    // Find intersection
    Node_t *intersection = find_intersection(headA, headB);

    if (intersection != NULL)
    {
        printf("\nIntersection found!\n");
        printf("Intersection node data: %d\n", intersection->data);
        printf("Intersection node address: %p\n", (void*)intersection);
    }
    else
    {
        printf("\nNo intersection found!\n");
    }

    // Free shared memory only once
    // Both lists share common1 and common2.
    // Free the unique portions separately.

    headA->next->next = NULL;
    headB->next = NULL;

    free_list(&headA);
    free_list(&headB);

    // Free shared nodes
    free(common1);
    free(common2);

    return 0;
}
