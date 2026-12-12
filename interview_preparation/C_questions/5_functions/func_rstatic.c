#include <stdio.h>

int *fun(void)
{
	static int var = 200;

	return &var;
}

int *fun1(void)
{
	int *p = fun();
	*p = 999;

	return p;
}

int main()
{
	printf("%d\n",*fun1());
	return 0;
}
