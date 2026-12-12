#include <stdio.h>

int add(int a, int b)
{
	return (a + b);
}

int main(void)
{
	printf("result: %d\n", add(42,50));
	return 0;
}
