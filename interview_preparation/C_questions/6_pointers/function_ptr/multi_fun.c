#include <stdio.h>

int add(int a, int b)
{
	return (a + b);
}

int sub(int a, int b)
{
	return (a - b);
}


int main(int argc, char* argv[])
{
	int (*fptr)(int,int);

	fptr = add;
	printf("result is %d\n", fptr(8, 3));

	fptr = sub;
	printf("result is %d\n", fptr(8, 3));

	return 0;
}
