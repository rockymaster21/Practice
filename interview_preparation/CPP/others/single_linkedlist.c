//linked list
#include <stdio.h>
#include <stdlib.h>

struct node
{
	int data;
	struct node* link;
};
struct node* root = NULL;
int len;

void main()
{
 while(1)
 {
  int ch;
  printf("single linked list operations:\n);
  printf("1.Append\n");
  printf("2.Addatbegin\n");
  printf("3.Addatafter\n");
  printf("4.Lenghth\n");
  printf("5.Display\n");
  printf("6.Delete\n");
  printf("7.Quit\n");
  printf("Enter your choice :\n");
  scanf("%d",&ch);
  switch(ch)
  {
   case 1:append();
          break;

   case 2:addatbegin();
		  break;
		  
   case 3:addatafter();
		  break;
		  
   case 4:lenght();
          break;
		  
   case 5:disply();
          break;
		  
   case 6:delete();
          break;
		  
   case 7:printf("quit the prgram\n");
          exit(0);
          
   default:
           printf("invalied option choosed\n\n");
 
  }
 }
}
void append()
{
  struct node* temp;
  temp = (struct node*)malloc(sizeof(struct node);
  printf("Enter node data :\n");
  scanf("%d", &temp -> data);
  temp -> link = NULL;
  
  if(root == NULL) // list is empty
  {
	  root = temp;
  }	  
  else{
	  struct node* p;
	  p = root;
	  
	  while(p->link != NULL)
	  {
		  p = p->link;
	  }
	  p -> link = temp;
  }
}

int lenghth(void)
{
	int count =0;
	struct node* temp;
	temp = root;
	
	while(temp != NULL)
	{
		count++ ;
		temp = temp -> link;
	}
	return count;
}
void display(void)
{
	struct node* temp;
	temp = root ;
	if(temp == NULL)
	{
		printf("linked list is Empty\n\n"); 
	}
	else{
		while(temp != NULL)
		{
			printf("%d\t\t",temp -> data);
			temp = temp -> link;
		}
		printf("\n\n");
	}
}
void add_node_atbegin(void)
{
	struct node* newnode;
	
	newnode = (struct node*)malloc(sizeof(struct node));
	printf("Enter the node Data\n\n");
	scanf("%d",&newnode->data);
	newnode->link = NULL ;
	
	struct node* temp ;
	temp = root ;
	
	newnode->link = temp->link ;
	root = newnode->data ; 
}
void insert_node(int in)
{
	int cnt = 0;
	struct node* newnode;
	struct node* p;
	
	newnode = (struct node*)malloc(sizeof(struct node));
	printf("Enter the node Data\n\n");
	scanf("%d",&newnode->data);
	newnode->link = NULL ;
	
	struct node* temp ;
	temp = root;
	
	while(cnt != in)
	{
		cnt++;
		temp = temp -> link;
	}
	p = temp -> link;
	temp -> link = &newnode -> data;
	newnode -> link = p;
}
void delete(int node)
{
	struct node* temp;
	struct node* p;
	
	temp = root;
	while(cnt =! node)
	{
		cnt++ ;
		temp = temp->link;
		if(cnt == node-1)
		{
			m = temp->link;
		}
	}
	p = temp -> link;
	
	
}

