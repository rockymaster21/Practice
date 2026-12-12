#include <stdio.h>
#include <stdlib.h>

// Node structure
typedef struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
} Node;

// Function Prototypes
Node* createNode(int data);
void insertHead(Node** head, int data);
void insertTail(Node** head, int data);
void insertAtPosition(Node** head, int data, int position);
void deleteHead(Node** head);
void deleteTail(Node** head);
void deleteAtPosition(Node** head, int position);
void reverseList(Node** head);
static int nodeCount(Node* head);
void printListForward(Node* head);
void printListBackward(Node* head);
void freeList(Node** head);

// 1. Create a new node
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// 2. Insert at the beginning (Head)
void insertHead(Node** head, int data) {
    Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
    } else {
        newNode->next = *head;
        (*head)->prev = newNode;
        *head = newNode;
    }
}

// 3. Insert at the end (Tail)
void insertTail(Node** head, int data) {
    Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

// function to find node count
static int nodeCount(Node *temp)
{
    int count = 0;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }
    return count;
}

// 4. Insert at a specific 1-based position
void insertAtPosition(Node** head, int data, int position) {
    int node_count = nodeCount(*head);

    if (position < 1 || position > (node_count + 1)) {
        printf("Invalid position!\n");
        return;
    }
    if (position == 1) {
        insertHead(head, data);
        return;
    }

    Node* temp = *head;
    for (int i = 1; i < (position - 1); i++) {
        temp = temp->next;
    }

    Node* newNode = createNode(data);
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL) {
        temp->next->prev = newNode;
    }
    temp->next = newNode;
}

// 5. Delete the first node
void deleteHead(Node** head) {
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    Node* temp = *head;
    *head = (*head)->next;
    if (*head != NULL) {
        (*head)->prev = NULL;
    }
    free(temp);
}

// 6. Delete the last node
void deleteTail(Node** head) {
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    Node* temp = *head;

    // Traverse tha last node
    while (temp->next != NULL) {
        temp = temp->next;
    }

    // if it is only one node
    if (temp->prev == NULL) {
        *head = NULL;
    } else {
        temp->prev->next = NULL; // if nodes are exist
    }

    free(temp);
}

// 7. Delete node at a specific 1-based position
void deleteAtPosition(Node** head, int position) {
    int count = nodeCount(*head);

    if (*head == NULL || position < 1 || (position > (count + 1))) {
        printf("Invalid position or empty list!\n");
        return;
    }
    if (position == 1) {
        deleteHead(head);
        return;
    }

    Node* temp = *head;
    for (int i = 1; i < position; i++) {
        temp = temp->next;
    }

    temp->prev->next = temp->next;
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    free(temp);
}

// 8. Reverse the doubly linked list
void reverseList(Node** head) {
    if (*head == NULL || (*head)->next == NULL) {
        return; // Empty or single-node list
    }

    Node* temp = NULL;
    Node* current = *head;

    // Swap next and prev pointers for all nodes
    while (current != NULL) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev; // Moves to original next
    }

    // Adjust head pointer
    if (temp != NULL) {
        *head = temp->prev;
    }
}

// 10. Print list from head to tail
void printListForward(Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Forward: ");
    Node* temp = head;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// 11. Print list from tail to head
void printListBackward(Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next; // Traverse to the last node
    }
    printf("Backward: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    }
    printf("NULL\n");
}

// 12. Free all allocated nodes
void freeList(Node** head) {
    Node* current = *head;
    Node* nextNode;
    while (current != NULL) {
        // nextNode = current;
        // current  = current->next;
        // free(nextNode);
        //      (or)
        nextNode = current->next;
        free(current);
        current = nextNode;
    }
    *head = NULL;
    printf("Memory freed successfully.\n");
}

// Demonstration
int main()
{
    Node* head = NULL;

    printf("--- INSERTION OPERATIONS ---\n");
    insertTail(&head, 10);
    insertTail(&head, 20);
    insertTail(&head, 30);
    insertHead(&head, 5);
    insertAtPosition(&head, 15, 3); // Insert 15 at position 3
    printListForward(head);
    printListBackward(head);
    printf("Node Count: %d\n\n", nodeCount(head));

    printf("--- REVERSE LIST ---\n");
    reverseList(&head);
    printListForward(head);
    printf("\n");

    printf("--- DELETION OPERATIONS ---\n");
    deleteHead(&head);
    printf("After deleting head: ");
    printListForward(head);

    deleteTail(&head);
    printf("After deleting tail: ");
    printListForward(head);

    deleteAtPosition(&head, 2);
    printf("After deleting position 2: ");
    printListForward(head);
    printf("Node Count: %d\n\n", nodeCount(head));

    printf("--- FREE MEMORY ---\n");
    freeList(&head);
    printListForward(head);

    return 0;
}
