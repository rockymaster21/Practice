#include <stdio.h>

int add(int a, int b)
{
	return (a + b);
}

int main()
{
	int (*fptr)(int, int);

	fptr = add;

	printf("result is %d\n", fptr(3, 5));
	printf("addr of add function is %p\n", add);
	printf("addr of add function is %p\n", &add);

	return 0;
}
