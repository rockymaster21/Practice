#include <stdio.h>

int add(int a, int b)
{
	return (a+b);
}

int sub(int a, int b)
{
	if (a > b)
		return (a - b);
	else
		return (b - a);
}

int mul(int a, int b)
{
	return (a * b);
}


int main(void)
{
	int a  = 100;
	int b  = 200;

	printf("addition of a and b: %d\n", add(a,b));
	printf("subtraction of a and b: %d\n", sub(a,b));
	printf("multiplication of a and b: %d\n", mul(a,b));

	return 0;
}
