#include <stdio.h>
#include <stdlib.h>


int *fun(void)
{
	int *ptr = (int *)malloc(sizeof(int));

	*ptr = 45;

	printf("%p %d\n", ptr, *ptr);

	return ptr;
}

int *func1(void)
{
	int *ptr = fun();
	// int  val = *(int *)fun(); 	// we can get the value but free the memory is not possible

	// printf("func1: Addr %p : value %d  %d\n", ptr, *ptr, val);
	printf("func1: Addr %p : value %d\n", ptr, *ptr);
	
	*ptr = 100;

	return ptr;
}

int main()
{
	int *ptr = func1();

	printf("main: Addr  %p  : value %d\n", ptr, *ptr);
	free(ptr);
	ptr = NULL; // To fix the dangling pointer error

	return 0;
}

/*
	output: 
		0x55c1ef1792a0 45
		func1: Addr 0x55c1ef1792a0 : value 45
		main: Addr  0x55c1ef1792a0  : value 100
*/