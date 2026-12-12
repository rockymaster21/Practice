#include <stdio.h>
#include <stdlib.h>

/***
 *  Node structure
 */
typedef struct node 
{
	int data;
	struct node* next;  // self-referential pointer
}Node_t;

/***
 * Create new node using data
 */
Node_t *createNewNode(int data)
{
	/* create the new node */
	Node_t* newNode = (Node_t *)malloc(sizeof(Node_t));
	if (newNode == NULL)
	{
		printf("memory allocation failed\n");
		return NULL;
	}

	/* Assign the data to the new node */
	newNode->data  = data;
	newNode->next  = NULL;

	return newNode;
}

/***
 * Insert node at head
 */
void insert_head_node(Node_t **head, int data)
{
	Node_t *newNode = createNewNode(data);
	if (newNode == NULL)
		return;

	if (*head == NULL) {
		*head = newNode;
	} else {
		newNode->next = *head;
		*head = newNode;
	}
}

/***
 * create new node and add it in the end of list
 */
void insert_node_end(struct node** head, int data)
{	
	/* check is it first node */
	if (*head == NULL)
	{
		insert_head_node(head, data);
	}
	else
	{
		struct node* newNode = createNewNode(data);
		if (newNode == NULL) 
				return;
		/* if it is not first node go to the end of list, 
		 * append at end of list */
		struct node* temp = *head;
		
		while(temp->next != NULL)
		{
			temp = temp->next;
		}

		temp->next = newNode;
	}
}

/***
 *  count of nodes
 */
int nodeCount(Node_t *temp)
{
	int count = 0;
	
	while (temp != NULL) {
		count++;
		temp = temp->next;	
	}

	return count;
}

/***
 * Insert node at position
 */
void insert_node_pos(Node_t** head, int data, int pos)
{
	int count = nodeCount(*head);

	if (pos < 1 || (pos > (count + 1)))
	{
		printf("Invalied position\n");
		return;
	}
	
	if (pos ==  1)
	{
		insert_head_node(head, data);
	} 
	else if (pos == (count + 1)) 
	{
		insert_node_end(head, data);
	}
	else 
	{
		/**
		 * create node
		 */
		Node_t* newNode = createNewNode(data);
		if (newNode == NULL) 
					return;

		Node_t *temp = *head;

		// goto that position
		for (int i = 1; i < (pos - 1); i++)
		{
			temp = temp->next;
		}

		newNode->next = temp->next;
		temp->next = newNode; 
	}
}

/***
 *  delete head node
 */
void delete_head_node(Node_t** head)
{
	if (*head == NULL)
	{
		printf("List is Empty!\n");
		return;
	}

	Node_t* temp = *head;
	*head = (*head)->next;
	
	free(temp);
}

/***
 * delete end node
 */
void delete_end_node(Node_t** head)
{
	if (*head == NULL)
	{
		printf("List is EMpty\n");
	}
	else
	{
		Node_t *temp  = *head;
		Node_t *temp1 = NULL;

		while(temp->next != NULL) {
			temp1 = temp; 
			temp  = temp->next;
		}
		
		if (temp1 == NULL) {    // only one node
        	*head = NULL;
    	} else {
        	temp1->next = NULL;
    	}

    	free(temp);
	}
}

/***
 *  delete node at position
 */
void delete_node(Node_t **head, int pos)
{
	int count = nodeCount(*head);

    if (*head == NULL || pos < 1 || pos > count)
    {
        	printf("Position %d is invalid for deletion\n", pos);
        	return;
   	}

       Node_t *prev    = NULL;
       Node_t *current = *head;
       
       for (int i = 1; i < pos; i++)
       {
           prev    = current;
           current = current->next;
       }
       
    if (pos == 1)
    {
        *head = (*head)->next;
        free(current);
    }
    else
	{
		prev->next = current->next;
		free(current);
	}
}

/**
 * print whole list 
 **/
void print_list(Node_t* temp)
{
	if (temp == NULL)
	{
		printf("List is empty!\n");
		return;
	}

	/***
     * here checking NULL of temp, at the end node 
	 * temp = temp->next(i.e NULL)  this way it is terminate 
	 **/
	while(temp != NULL)
	{
		printf("%d -> ", temp->data);
		temp = temp->next;
	}

	printf("NULL\n");
}

/***
 * free the memory of whole list
 **/
void free_list(Node_t** head)
{
	Node_t *temp;

	while(*head != NULL)
	{
		temp  = *head;
		*head = (*head)->next;

		free(temp);
	}
}

/***
 *  find the mid node
 */
Node_t *find_middle_s(Node_t *head)
{
    Node_t *p = head;  // Slow pointer
    Node_t *q = head;  // Fast pointer

    while (q != NULL && q->next != NULL)
    {
        p = p->next;
        q = q->next->next;
    }

    return p;
}

/***
 * find the first node in the cycle  
 */
Node_t  *find_cycle_start(Node_t* head)
{
    Node_t* slow = head;
    Node_t* fast = head;

    // Step 1: Detect cycle
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
        {
            // Step 2: Find cycle starting node
            slow = head;

            while (slow != fast)
            {
                slow = slow->next;
                fast = fast->next;
            }

            return slow;
        }
    }

    return NULL; // No cycle
}

/***
 * Sort the lined list using merge sort
 */

/* Returns the last node of the first half */
Node_t *find_middle(Node_t *head)
{
    Node_t *slow = head;
    Node_t *fast = head->next;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

/* Merge two sorted lists (stable) */
Node_t *merge_sorted_lists(Node_t *left, Node_t *right)
{
    Node_t dummy;
    Node_t *tail = &dummy;  
    dummy.next = NULL;          

    // arrange the list based on data of Two lists
    while (left != NULL && right != NULL) 
    {
        if (left->data <= right->data) 
        {
            tail->next = left;
            left = left->next;
        } 
        else 
        {
            tail->next = right;
            right = right->next;
        }
        tail = tail->next;
    }

    // if both lists are unequal lengths then add remaing 
    // list to end of another list
    tail->next = (left != NULL) ? left : right;
    return dummy.next;
}

Node_t *merge_sort(Node_t *head)
{
    if (head == NULL || head->next == NULL)
        return head;

    Node_t *middle = find_middle(head);
    Node_t *second = middle->next;
    middle->next = NULL;

    Node_t *left  = merge_sort(head);
    Node_t *right = merge_sort(second);

    return merge_sorted_lists(left, right);
}

/***
 *  binary search to find the Node
 */
Node_t *find_middle_node(Node_t *start, Node_t *end)
{
    if (start == NULL)
        return NULL;

    Node_t *slow = start;
    Node_t *fast = start;

    while (fast != end && fast->next != end)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

Node_t* binary_search_linked_list(Node_t* head, int key)
{
    Node_t* start = head;
    Node_t* end = NULL;

    while (start != end)
    {
        Node_t* mid = find_middle_node(start, end);

        if (mid == NULL)
            return NULL;

        if (mid->data == key)
        {
            return mid;
        }
        else if (mid->data < key)
        {
            start = mid->next;
        }
        else
        {
            end = mid;
        }
    }

    return NULL;
}

/**
 * Reverse the linked list in-place
 **/
void reverse_list(struct node **head)
{
    struct node *prev = NULL;
    struct node *current = *head;
    struct node *next = NULL;

    while (current != NULL)
    {
        next = current->next;  // 1. Store next node
        current->next = prev;  // 2. Reverse the current node's pointer
        prev = current;        // 3. Move prev forward
        current = next;        // 4. Move current forward
    }

    *head = prev; // Update head to point to the new first node
}

Node_t *reverse_recursive(Node_t *head)
{
    if (head == NULL || head->next == NULL)
        return head;

    Node_t *newHead = reverse_recursive(head->next);

    head->next->next = head;
    head->next = NULL;

    return newHead;
}

/***
 *  passing deleted node pointer, using single node pointer delete that node.
 *  Ex: 10 -> 20 -> 30 -> NULL
 *  pass pointer of 20 then,
 *  10 -> 30 -> NULL     ;; copy the next data to the current pointer and
 * 							delete the next node
 */
void deleteNode(Node_t *ptr)  // Argument is delete Node address 
{
    Node_t *temp;

    if (ptr == NULL || ptr->next == NULL)
        return;

    temp = ptr->next;

    ptr->data = temp->data;     // change the data of removable node
    ptr->next = temp->next;    

    free(temp);
}

/***
 * We can find the Nth node from the end in a single traversal, 
 * without calculating the length of the linked list first.
 * 
 * Step 1: Move the fast pointer n positions ahead.
 * Step 2: Move both fast & slow pointer together.
 */
Node_t *nthFromEnd(Node_t *head, int n)
{
    Node_t *fast = head;
    Node_t *slow = head;

    if (n <= 0)
        return NULL;

    // Move fast pointer n positions ahead
    for (int i = 0; i < n; i++) {
        if (fast == NULL)
            return NULL;

        fast = fast->next;
    }

    // Move both pointers together
    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }

    return slow;
}

/***
 * We use this code to detect whether a singly linked list contains a loop (cycle) or not.
 * 
 * It uses an algorithm called Floyd's Cycle Detection Algorithm, 
 * also known as the Tortoise and Hare algorithm.
 * 
 * If find the cycle then ---> A cycle is not necessarily a memory error, 
 *                             but for a normal singly linked list, a cycle 
 * 							   is generally considered a logical error.
 * 
 * Normal linked list      ---> zero(0) cycles
 */
 int hasCycle(Node_t *head) {
    Node_t *slow = head;
    Node_t *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return 1; // Cycle detected   
        }
    }

    return 0; // No cycle
}


/**
 * Remove duplicate nodes 
 **/
void removeDuplicates(Node_t *head)
{
	Node_t *current = head;    // var 1

	while (current != NULL)             // loop 1
	{
		Node_t *temp = current; // var 2

		while (temp->next != NULL)              // loop 2
		{
			if (current->data == temp->next->data) // checking current with current next node and so on.
			{
				Node_t *duplicate = temp->next;
				temp->next = duplicate->next; // attach the dublicate next node to current list 

				free(duplicate);  // free the dublicate node
			}
			else
			{
				temp = temp->next;  // if Element is not dublicate
			}
		}
		current = current->next;
	}
}

/**
 * main function
 **/		
int main()
{
    Node_t *head = NULL;

    // Insert at end
    insert_node_end(&head, 10);
    insert_node_end(&head, 20);
    insert_node_end(&head, 30);
    insert_node_end(&head, 40);

    printf("\nInitial list:\n");
    print_list(head);

    // Insert at head
    insert_head_node(&head, 5);

    // Insert at position
    insert_node_pos(&head, 25, 4);

    printf("\nAfter insertion:\n");
    print_list(head);

    // Delete head
    delete_head_node(&head);

    // Delete end
    delete_end_node(&head);

    // Delete at position
    delete_node(&head, 2);

    printf("\nAfter deletion:\n");
    print_list(head);

    // Count nodes
    printf("\nNode count: %d\n", nodeCount(head));

    // Find middle
    Node_t *middle = find_middle_s(head);

    if (middle != NULL)
        printf("Middle node: %d\n", middle->data);

    // Reverse list
    reverse_list(&head);

    
    printf("\nReversed list:\n");
    removeDuplicates(head);
    print_list(head);

    // Free memory
    free_list(&head);

    printf("\nAfter freeing list:\n");
    print_list(head);

    return 0;
}