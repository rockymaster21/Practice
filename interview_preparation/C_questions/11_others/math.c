#include <stdio.h>

int add(int a, int b)
{
	return (a + b);
}

int main()
{
	int a  = 89;
	int b  = 11;

	int result = add(a, b);
	
	printf("result is %d\n", result);
	return 0;
}
