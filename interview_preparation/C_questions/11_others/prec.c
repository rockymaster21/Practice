#include <stdio.h>


int main()
{
	int a = 10;
	int b = (a++, a+5, a+10);

	printf("%d %d\n", a, b);

	return 0;
}
