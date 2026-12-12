#include <stdio.h>
#include <stdlib.h>

// doubly linked structure
struct node
{
	int data;
	struct node *prev;
	struct node *next;
};

void create_node(struct node **head, int data)
{
	struct node *new = (struct node*)malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Error: Memory allocation failure\n");
		return;
	}

	new->data = data;
	new->prev = NULL;
	new->next = NULL;

	if (*head == NULL)
	{
		*head = new;
	}
	else
	{
		struct node *temp = *head;

		while (temp->next != NULL)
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
		return;
	}
	else
	{
		printf("list contain the nodes are:\n");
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
		printf("empty list, No operation performed\n");
		return;
	}
	else
	{
		printf("cleaning list nodes:\n");
		struct node *temp;

		while(*head != NULL)
		{
			temp = *head;
			*head = (*head)->next;
			free(temp);
		}
		printf("------------\ndone!\n");
	}
}

static int node_count(struct node* temp)
{
	int count = 0;

	while(temp != NULL)
	{
		count++;
		temp = temp->next;
	}

	return count;
}

void insert_node(struct node **head, int data, int pos)
{
	int count = node_count(*head);

	if (pos < 1 || pos > (count + 1))
	{
		printf("%d Invalid position and not possible to insert at this postion\n", pos);
		return;
	}

	struct node *new = (struct node*)malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}

	new->data  = data;
	new->prev  = NULL;
        new->next  = NULL;

	if (pos == 1)
	{
		new->next = *head;
		if(*head != NULL)
		{
			(*head)->prev = new;
		}
		*head = new;

		return;
	}
	else
	{
		struct node *temp = *head;

		for (int i = 1; i < (pos - 1); i++)
		{
			temp = temp->next;
		}

		new->next = temp->next;
    		new->prev = temp;

    		// Only update temp->next->prev if temp is NOT the last node
    		if (temp->next != NULL)
   		{
        		temp->next->prev = new;
    		}

    		temp->next = new;
	}
}


int main()
{
	struct node *head = NULL;

	int num_nodes = 0;

	printf("Enter number to create the number of nodes: ");
	scanf("%d", &num_nodes);

	for (int i = 1; i <= num_nodes; i++)
	{
		create_node(&head, (i * 10));
	}

	print_list(head);

	insert_node(&head, 7777777 ,(node_count(head) + 1));

	print_list(head);

	free_list(&head);

	return 0;
}
