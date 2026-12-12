/**
 * A function pointer is a variable that stores the address of a function.
 *
 *
 */

#include <stdio.h>

int hello(void)
{
	return 0;
}


int main()
{
	printf("function address: %p\n", hello);
	printf("function address: %p\n", &hello);
	return 0;
}
