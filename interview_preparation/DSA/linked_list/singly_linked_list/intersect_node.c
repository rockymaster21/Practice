#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node* next;
}Node_t;


/* create a new Node */
Node_t *CreateNode(int data)
{
    Node_t* newNode = (Node_t *)malloc(sizeof(Node_t));
    if (newNode == NULL)
    {
        perror("Failed to Allocate the memory\n");
        return NULL;
    }

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

void display(Node_t *temp)
{
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

/**
 * Iteration	  p1	        p2
 * ---------------------------------
 *   1	          10	        15
 *   2	          20	        30
 *   3	          30	        40
 *   4	          40	        50
 *   5	          50	        NULL
 *   6	          NULL	        10
 *   7	          15	        20
 *   8	          30	        30
 * ----------------------------------
 */
Node_t *FindIntersectionNode(Node_t* head1, Node_t* head2)
{
    Node_t* p1 = head1;
    Node_t* p2 = head2;

    while(p1 != p2)
    {
        p1 = (p1 == NULL)? head2 : p1->next;
        p2 = (p2 == NULL)? head1 : p2->next;
    }

    return p1;
}

/**
 * Free both lists without freeing shared nodes twice 
 **/
void FreeList(Node_t* head1, Node_t* head2, Node_t* Intersection)
{
    Node_t* temp;

    while (head1 != Intersection)
    {
        temp = head1;
        head1 = head1->next;

        free(temp);
    }

    while (head2 != Intersection)
    {
        temp = head2;
        head2 = head2->next;

        free(temp);
    }
    
    while (Intersection != NULL)
    {
        temp = Intersection;
        Intersection = Intersection->next;

        free(temp);
    }
}

int man()
{
    /* Create common nodes */
    Node_t *common1 = createNode(30); 
    Node_t *common2 = createNode(40); 
    Node_t *common3 = createNode(50); 
    Node_t *common4 = createNode(60);
    
    /* Adding common node */
    common1->next = common2;  
    common2->next = common3;
    common3->next = common4; // :> common1 -> common2 -> common3 -> common4 -> NULL

    /* Create first link list */
    Node_t *head1     = createNode(10);
    head1->next       = createNode(20);
    head1->next->next = common1;

    /* Create first link list */
    Node_t *head2     = createNode(15);
    head2->next       = createNode(25);
    head2->next->next = createNode(35);
    head2->next->next = common1;

    printf("Linked list 1: ");
    display(head1);

    printf("Linked list 2: ");
    display(head2);

    /* Find interaction */
    Node_t* result = FindIntersectionNode(head1, head2);

    if (result != NULL)
    {
        printf("\nIntersection found!\n");
        printf("Intersection data: %d\n",     result->data);
        printf("Intersection address : %p\n", result);
    }
    else
    {
       printf("\nNo Intersection found!\n"); 
    }
    
    FreeList(head1, head2, result);

    return 0;
}
