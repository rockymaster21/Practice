#include <stdio.h>

int fun(int x)
{
	return x * x;
}

int main()
{
	printf("square of %d is %d\n", 32, fun(32));
	return 0;
}

