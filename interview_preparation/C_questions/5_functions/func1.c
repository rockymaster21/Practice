#include <stdio.h>

int add(int a,int b);
int add(int a,int b);

int main()
{
	printf("result: %d\n", add(23,24));
	return 0;
}

int add(int a,int b)
{
	return (a + b);
}

