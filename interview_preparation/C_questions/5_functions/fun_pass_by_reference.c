#include <stdio.h>

void change(int *p)
{
	*p = 100;
}


int main()
{
	int a = 20;

	change(&a);

	printf("value of a is: %d\n", a);

	return 0;
}
