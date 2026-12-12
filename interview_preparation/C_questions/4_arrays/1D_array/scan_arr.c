#include <stdio.h>

void print_arr(int *a, int size)
{
	for (int i = 0; i < size; i++)
	{
		printf("%d\n", a[i]);
	}
}

int main()
{
	int a[5] = {0};
	
	print_arr(a, 5);

	//scan the data from the user
	printf("\nEnter the 5 integer values: ");
	for (int i = 0; i < 5; i++)
	{	
		// fill input into the array 
		scanf("%d", &a[i]);
	}
	
	print_arr(a, 5);
	
	return 0;
}
