#include <stdio.h>
#include <stdlib.h>



struct node 
{
	int data;
	struct node *next;
};


void create_node(struct node **head, int data)
{
	struct node* new = (struct node*)malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}

	new->data = data;
	new->next = NULL;

	if (*head == NULL)  // first node 
	{
		*head = new;
	}
	else
	{// after first node
		struct node *temp = *head;

		while(temp->next != NULL)
		{
			temp = temp->next;
		}
		temp->next = new;
	}
}

void print_list(struct node *temp)
{
	if (temp == NULL)
	{
		printf("list is empty\n");
	}
	else
	{
		while(temp != NULL)
		{
			printf("data: %d\n", temp->data);
			temp = temp->next;
		}
	}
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


void free_list(struct node **head)
{
	if (*head == NULL)
	{
		printf("list is empty\nSo no memory free action performed\n");
		return;
	}
	else
	{
		struct node *temp;
		while(*head != NULL)
		{
			temp = *head;
			*head = (*head)->next;
			free(temp);
		}
	}
}

int main()
{	
	struct node *head =  NULL;

	for (int i = 1; i <= 10; i++)
	{
		create_node(&head, (i * 10));
	}

	print_list(head);

	reverse_list(&head);

	print_list(head);

	free_list(&head);
	return 0;
}

