#include <stdio.h>

typedef int (*math_t)(int, int);

int add(int a, int b)
{
	return (a + b);
}

/**
 * function pointer return type
 */
math_t get_operation()
{
	return add;
}

int main()
{
	math_t fp;
	fp = get_operation();

	printf("result : %d\n", fp(12, 45));

	return 0;
}
