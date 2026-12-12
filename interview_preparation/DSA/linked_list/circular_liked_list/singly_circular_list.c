#include <stdio.h>
#include <stdlib.h>

/* node definition */
typedef struct node
{
    int data;
    struct node *next;
}Node;


/**
 * functions
 */
// 1. create Node
// 2. insert node at beginning
// 3. insert node at ending/tail
// 4. insert node at middle
// 5. delete node at beginning
// 6. delete node at ending/tail
// 7. delete node at middle
// 8. reverse the nodes in the list
// 9. print all available nodes
// 10. free all available nodes
// 11. count all nodes

// 1. create node
Node *createNode(Node** head, int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Error: Memory allocation is failed\n");
        exit(1);
    }

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}
// 2. insert node at beginning
void insertHead(Node** head, int data)
{
    Node* newNode = createNode(head, data);
    if (*head == NULL) {
        newNode->next = newNode;
        *head = newNode;
        return;
    }

    Node* temp = *head;
    // updating the new node next value
    newNode->next = *head;

    // updating the last node next to newNode
    while(temp->next != *head) {
        temp =temp->next;
    }

    temp->next = newNode;
    *head = newNode;
}

// 3. insert node at end/tail
void insertTail(Node** head, int data)
{
    Node* newNode = createNode(head, data);

    if (*head == NULL) {
        newNode->next = newNode;
        *head = newNode;
        return;
    }

    Node* temp = *head;

    while (temp->next != *head) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

// 11. count all nodes
static int nodeCount(Node* temp)
{
    int count = 0;

    if (temp == NULL) {
        printf("empty List\n");
        return count;
    }

    // Store reference to initial starting node
    Node* head = temp;

    do {
        count++;
        temp = temp->next;
    } while (temp != head);

    return count;
}

//4. insert Node at middle
void insertNodeMiddle(Node** head, int data, int pos)
{
    int count  = nodeCount(*head);

    if (pos < 1 || (pos > (count + 1))) {
        printf("Error: invalid position given\n");
        return;
    }

    if (pos == 1) {
        insertHead(head, data);
        return;
    }

    Node *newNode = createNode(head, data);
    Node* temp = *head;
    for(int i = 1; i < (pos - 1); i++) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next    = newNode;
}

// 5. delete node at beginning
void deleteHead(Node **head)
{
    if (*head == NULL)
        return;

    Node *temp = *head;

    /* Single node */
    if (temp->next == temp)
    {
        free(temp);
        *head = NULL;
        return;
    }

    Node *last = *head;

    while (last->next != *head)
        last = last->next;

    last->next = temp->next;
    *head = temp->next;

    free(temp);
}

// 6. delete node at ending
void deleteTail(Node** head)
{
    if (*head == NULL) {
        printf("empty list\n");
        return;
    }

    Node* temp = *head;
    Node* prev = NULL;

    if ((*head)->next == *head) {
        *head = NULL;
        free(temp);
        return;
    }

    while (temp->next != *head) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = temp->next;  // or prev->next = *head;
    free(temp);
}

// 7. delete node at middle
void deleteNodeMiddle(Node** head, int pos)
{
    if (pos < 1 || (pos > nodeCount(*head))) {
        printf("Invalid position given\n");
        return;
    }

    Node* temp = *head;
    Node* prev = NULL;

    if (pos == 1) {
        deleteHead(head);
        return;
    }

    for (int i = 1; i < pos; i++) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = temp->next;
    free(temp);
}

void reverseNodes(Node **head)
{
    if (*head == NULL || (*head)->next == *head)
        return;

    Node *prev = *head;
    Node *curr = (*head)->next;
    Node *next;

    while (curr != *head)
    {
        next = curr->next;
        curr->next = prev;

        prev = curr;
        curr = next;
    }

    (*head)->next = prev;
    *head = prev;
}

// 9. print all available nodes
void printList(Node* temp)
{
    if (temp == NULL) {
        printf("Empty List\n");
        return;
    }

    Node* head = temp;

    do {
        printf("data <-> %d\n", temp->data);
        temp = temp->next;
    } while(temp != head);

}

// 10. free All nodes
void freeList(Node** head) {
    if (*head == NULL) return;

    Node* current = *head;
    Node* nextNode = NULL;
    Node* startNode = *head;

    do {
        nextNode = current->next;
        free(current);
        current = nextNode;
    } while (current != startNode);

    *head = NULL;
    printf("Memory freed successfully.\n");
}

int main() {
    Node* tail = NULL;

    printf("--- INSERTION ---\n");
    insertTail(&tail, 10);
    insertTail(&tail, 20);
    insertTail(&tail, 30);
    insertHead(&tail, 5);
    printList(tail);

    printf("\n--- DELETION ---\n");
    deleteHead(&tail);
    printf("After deleting head: ");
    printList(tail);

    deleteTail(&tail);
    printf("After deleting tail: ");
    printList(tail);

    // deleteValue(&tail, 10);
    printList(tail);

    printf("\n--- CLEANUP ---\n");
    freeList(&tail);
    printList(tail);

    return 0;
}