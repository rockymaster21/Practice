#include <stdio.h>
#include <stdlib.h>

/* node */
struct node 
{
	int data;
	struct node* next;
};

void create_node(struct node **head, int data)
{
	/* create new node */
	struct node *new = (struct node*)malloc(sizeof(struct node));
	if (new == NULL)
	{
		printf("Memory allocation is failed\n");
		return;
	}

	/* assign the values to node */
	new->data = data;
	new->next = NULL;

	/* check is it first node */
	if (*head == NULL)
	{
		*head = new;
	}
	else
	{	/* if it is not first node */
		struct node *temp = *head;
		while(temp->next != NULL)
		{
			temp = temp->next;
		}
		/* replace the last node NULL with new node address */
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

void free_list(struct node** head)
{
	struct node *temp;
	
	if (*head == NULL)
	{
		printf("list is empty!, nothing to free memory\n");
	}
	else
	{
		while(*head != NULL)
		{
			temp  = *head;
			*head = (*head)->next;
		    free(temp);
		}
		printf("Memory clean up is done\n");
	}
}	

static int get_list_count(struct node *temp)
{
	int count  = 0;
	while (temp != NULL)
	{
		count++;
		temp = temp->next;
	}

	return count;
}

void insert_node(struct node **head, int data, int pos)
{
	int count = get_list_count(*head);

	if ((pos < 1) || (pos > (count + 1)))
	{
       		 printf("<<< Error: count of nodes in the list is %d\n"
       		        "and position you have given is %d\n"
       		        "So not possible to insert the new node in the specified position >>>\n", count, pos);
        	return;
    	}
	else
	{
		/* create the new node */
		struct node *new = (struct node*)malloc(sizeof(struct node));
		if (new == NULL)
		{
			printf("failed to createt the node\n");
			return;
		}

		/* assign data to the new node */
		new->data = data;
		new->next = NULL;

		// <| insert node at beginning of list |>
		if (pos == 1)
		{
			new->next = *head;
			*head  = new;
		}
		else
		{	// <| insert node at middle and end of the list |>
			struct node *temp = *head;
			// Traverse to the node just BEFORE the desired position (pos - 1)
			for (int p = 1; p < pos - 1; p++)
			{
				temp = temp->next;
			}

			new->next  = temp->next;
			temp->next = new;
		}
	}
}
	
int main()
{
	struct node *head = NULL;

	// create the new 10 nodes
	for (int i = 1; i <= 10; i++)
	{
		create_node(&head, (i * 10));
	}

	// print the whole list nodes
	print_list(head);

	printf("The node count is %d\n", get_list_count(head));
	
	// insert the node at position 3 
	insert_node(&head, 89, 12);
	insert_node(&head, 89, 3);	// middle of the list 
	insert_node(&head, 189, 1); 	// beginning of the list
	insert_node(&head, 189, 13); 	// end of the list

		
	// print the whole list nodes
	print_list(head);
	
	printf("The node count is %d\n", get_list_count(head));
	
	// free the whole list nodes
	free_list(&head);

	return 0;
}
