#include <stdio.h>
#include <stdlib.h>


// defination of doubly linked list
struct node
{
	int data;
	struct node *prev;
	struct node *next;
};

void create_node(struct node **head, int data)
{
	struct node *new = (struct node *)malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}

	new->data = data;
	new->prev = NULL;
	new->next = NULL;

	if (*head ==  NULL)
	{
		*head = new;
	}
	else
	{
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
		printf("list nodes are:\n");
		while(temp != NULL)
		{
			printf("data : %d\n", temp->data);
			temp = temp->next;
		}
	}
}

void free_list(struct node **head)
{
	if (*head == NULL)
	{
		printf("list is empty, This operation is terminated\n");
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
		printf("Memory cleanup is done!\n");
	}
}

int main()
{
	struct node *head = NULL;
	
	free_list(&head);

	int num_nodes = 0;

	printf("Enter the number to create number of nodes to create:");
	scanf("%d", &num_nodes);

	for (int i = 1; i <= num_nodes; i++)
	{
		create_node(&head, (i * 10));
	}

	print_list(head);

	return 0;
}
