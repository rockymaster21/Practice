#include <stdio.h>

void repeat(int n)
{
	if (n > 10)		// condition should be main for recursion
		return;

	printf("%d\n",n);
	n++;
	
	repeat(n);		// same function it will call
}

int main(void)
{
	repeat(1);
	return 0;
}
