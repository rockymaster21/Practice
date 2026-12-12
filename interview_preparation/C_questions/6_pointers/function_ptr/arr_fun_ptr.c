#include <stdio.h>


int add(int a, int b)
{
	return (a + b);
}

int sub(int a, int b)
{
	return (a - b);
}

int mul(int a, int b)
{
	return (a * b);
}


int main()
{
	int (*fptr[])(int, int) = {
		add,
		sub,
		mul
	};

	printf("Addition of two numbers is %d\n", 	fptr[0](12, 7));
	printf("subtraction of two numbers is %d\n", 	fptr[1](12, 7));
	printf("Multiplication of two numbers is %d\n", fptr[2](12, 7));

	return 0;
}
