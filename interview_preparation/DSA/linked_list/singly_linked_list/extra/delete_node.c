#include <stdio.h>
#include <stdlib.h>


struct node
{
	int data;
	struct node *next;
};

void create_node(struct node **head, int data)
{
	struct node *new = (struct node*)malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}

	new->data = data;
	new->next = NULL;

	if(*head == NULL)	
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
		printf("List is empty\n");
	}
	else
	{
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
		printf("List is empty\n");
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

static int node_count(struct node *temp)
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
	int count  = node_count(*head);

	if (pos < 1 || pos > (count + 1) )
	{
		printf("postion is invalid\n");
		return;
	}

	struct node *new = (struct node*)malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Memory creation failed\n");
		return;
	}

	new->data = data;
	new->next = NULL;
	
	if (pos == 1)
	{
		new->next = *head;
		*head = new;
	}
	else
	{
		struct node *temp = *head;
		for (int i = 1; i < (pos - 1); i++)
		{
			temp = temp->next;
		}

		new->next = temp->next;
		temp->next = new;
	}       
}

void delete_node(struct node **head, int pos)
{
	int count = node_count(*head);

    if (*head == NULL || pos < 1 || pos > count)
    {
        	printf("Position %d is invalid for deletion\n", pos);
        	return;
   	}

	struct node *prev = NULL;
	struct node *current =  *head;
	
	for (int i = 1; i < pos; i++)
	{
		prev = current;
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


void insert_node_end(struct node **head, int data)
{
	struct node *new = malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Memory allocation failed\n");
	}

	new->data = data;
	new->next = NULL;

	if (*head == NULL)
	{
		*head = new;
	}
	else
	{
		struct node* temp = *head;

		while(temp->next != NULL)
		{
			temp = temp->next;
		}

		temp->next = new;
	}
}


void insert_node_first(struct node **head ,int data)
{
	struct node *new = (struct node*)malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Memory allocation failed\n");
	}

	new->data = data;
	new->next = NULL;

	if (*head == NULL)
	{
		printf("this is the first node\n");
		*head = new;
	}
	else
	{
		new->next = *head;
		*head = new;
	}
}



int main()
{
	struct node *head = NULL;

	printf("check the insert node at first node:\n");
	insert_node(&head, 50, 1);
	
	printf("make the position zero\n");
	insert_node(&head, 50, 0);
	
	insert_node(&head, 50, (node_count(head) + 1));

	print_list(head);

	//free_list(&head);

	printf("creating the valid 10 nodes\n");
	for (int i = 1; i <= 10; i++)
	{
		create_node(&head, (i * 10));
	}
	
	insert_node(&head, 11111 , node_count(head));
	insert_node(&head, 11111 , 1);
	
	//delete_node(&head, node_count(head));

	printf("nodes in list:\n");
	print_list(head);
	
	printf("delete the 5th node:\n");
	delete_node(&head, 5);

	printf("After delete the 5th element:\n");
	print_list(head);

	printf("insert the node at the 5th postion\n");
	insert_node(&head,55555, 5);

	printf("After insert the node at 5th postion:\n");
	print_list(head);

	insert_node_first(&head, 444444);

	printf("After delete the node at end of list:\n");
	delete_node(&head, node_count(head));
	
	insert_node_end(&head, 333333);
	
	print_list(head);
	
	free_list(&head);

	return 0;
}



