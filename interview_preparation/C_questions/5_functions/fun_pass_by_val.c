#include <stdio.h>

void change(int x)
{
	x = 100;
}

int main()
{
	int a = 10;

	change(a);

	printf("a value is : %d\n", a); // value can not change using pass by value

	return 0;
}
