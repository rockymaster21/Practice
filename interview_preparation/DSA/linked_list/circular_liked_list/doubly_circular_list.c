#include <stdio.h>
#include <stdlib.h>

// structure for doubly linked list
typedef struct node
{
    int data;
    struct node* prev;
    struct node* next;
}Node;

/* create node */
Node *createNode(int data)
{
    Node* newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Error: Memory allocation failed\n");
        return NULL;
    }

    // Fill data for the new node
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev  = NULL;

    return newNode;
}

/* Insert at beginning */
void insertHead(Node **head, int data)
{
    Node* newNode = createNode(data);

    if (newNode == NULL)
        return;

    if (*head == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        *head = newNode;
        return;
    }

    newNode->prev       = (*head)->prev;
    (*head)->prev->next = newNode;
    (*head)->prev       = newNode;
    newNode->next       = *head;
    *head               = newNode;
}

/* Insert at end */
void insertTail(Node** head, int data)
{
    Node* newNode = createNode(data);
    if (newNode == NULL)
        return;

    // Empty list
    if (*head == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        *head         = newNode;
        return;
    }

    Node* tail = (*head)->prev;

    // updated new node
    newNode->prev   = tail;
    newNode->next   = *head;

    // update old tail and head nodes
    tail->next      = newNode;
    (*head)->prev   = newNode;
}

/* Node count */
static int nodeCount(Node* head)
{
    int count = 0;

    if (head == NULL) return count;

    Node* temp = head;

    do{
        count++;
        temp = temp->next;
    }while(temp != head);

    return count;
}

/* Insert at middle */
void insertMiddle(Node** head, int data, int pos)
{
    int count = nodeCount(*head);

    if (pos < 1 || (pos > (count + 1))) {
        printf("Error: Given Invalid postion\n");
        return;
    }

    /* insert at beginning */
    if (pos == 1) {
        insertHead(head, data);
        return;
    }

    /* insert at end */
    if (pos == (count + 1)) {
        insertTail(head, data);
        return;
    }

    /* insert at middle */
    Node* newNode = createNode(data);
    if (newNode == NULL)
        return;

    Node* mNode = *head;

    /*
     * Move to the node currently at position 'pos'.
     */
    for (int i = 1; i < pos; i++) {
        mNode = mNode->next;
    }

    /*
     * Insert newNode before mNode.
     */
    newNode->prev       = mNode->prev;
    newNode->next       = mNode;

    mNode->prev->next   = newNode;
    mNode->prev         = newNode;
}

/* delete head */
void deleteHead(Node** head)
{
    if (*head == NULL) {
        printf("Empty list\n");
        return;
    }

    Node* temp = *head;
    if (temp->next == *head) {
        free(temp);
        *head = NULL;
        return;
    }

    Node *tail = temp->prev;
    Node *newHead = temp->next;

    tail->next      = newHead;
    newHead->prev   = tail;
    *head           = newHead;
    /*
    (*head)->prev->next = (*head)->next;
    *head = (*head)->next;
    (*head)->prev = temp->prev;
    */

    free(temp);
}

/* delete tail */
void deleteTail(Node** head)
{
    if (*head == NULL) {
        printf("Empty list\n");
        return;
    }

    Node* temp = *head;

    if (temp->next == *head) {
        free(temp);
        *head = NULL;
        return;
    }

    Node* tail = temp->prev;

    temp->prev = tail->prev;
    tail->prev->next = temp;

    free(tail);
}

/* delete node at middle */
void deleteMiddle(Node** head, int pos)
{
    int count = nodeCount(*head);

    if (pos < 1 || pos > count) {
        printf("Empty List\n");
        return;
    }

    if (pos == 1) {
        deleteHead(head);
        return;
    }

    if (pos == count) {
        deleteTail(head);
        return;
    }

    Node* temp = *head;

    for (int i = 1; i < pos; i++) {
        temp = temp->next;
    }

    /*
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;

    free(temp);

                (or)
    */

    Node* left_node = temp->prev;
    Node* right_node = temp->next;

    left_node->next = right_node;
    right_node->prev = left_node;

    free(temp);
}

/* Reverse List */
void reverseList(Node** head)
{
    if (*head == NULL) {
        printf("Empty List\n");
        return;
    }

    if ((*head)->next == *head) {
        printf("Only one variable exist in list\n");
        return;
    }

    Node* temp = *head;

    do {
        Node* temp1 = temp->next;
        temp->next = temp->prev;
        temp->prev = temp1;
        temp = temp->prev;
    } while(temp != *head);

    *head = (*head)->next;
}

/* print All nodes */
void printForward(Node* temp)
{
    if (temp == NULL) {
        printf("Empty List\n");
        return;
    }

    Node* head = temp;

    do {
        printf("data <-> %d\n", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("---------------------\ndone!\n");
}

/* print All nodes */
void printBackward(Node* temp)
{
    if (temp == NULL) {
        printf("Empty List\n");
        return;
    }

    Node* head = temp;

    do {
        printf("data <-> %d\n", temp->data);
        temp = temp->prev;
    } while (temp != head);

    printf("---------------------\ndone!\n");
}

/* Free memory for all nodes */
void freeList(Node** head)
{
    if (*head == NULL) {
        printf("Empty List\n");
        return;
    }

    Node* temp;
    Node* oldhead = *head;

    do {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    } while(*head != oldhead);

    *head = NULL;
}

/* delete value */
void deleteValue(Node* *head, int val)
{
    if (*head == NULL) {
        printf("Empty List\n");
        return;
    }

    Node* temp = *head;
    int idx = 1;

    do {

        if (temp->data == val) {
            deleteMiddle(head, idx);
            printf("%d value has been deleted\n", val);
            return;
        }

        temp= temp->next;
        idx++;

    } while(temp != *head);

    printf("%d value not found\n", val);
}

int main()
{
    Node *head = NULL;

    printf("Insert at head:\n");

    insertHead(&head, 30);
    insertHead(&head, 20);
    insertHead(&head, 10);

    printForward(head);

    printf("\nInsert at tail:\n");

    insertTail(&head, 40);
    insertTail(&head, 50);

    printForward(head);

    printf("\nForward traversal:\n");
    printForward(head);

    printf("\nBackward traversal:\n");
    printBackward(head);

    printf("\nDelete head:\n");
    deleteHead(&head);
    printForward(head);

    printf("\nDelete tail:\n");
    deleteTail(&head);
    printForward(head);

    printf("\nDelete value 30:\n");
    deleteValue(&head, 30);
    printForward(head);

    printf("\nFree entire list:\n");
    freeList(&head);

    printForward(head);

    return 0;
}
