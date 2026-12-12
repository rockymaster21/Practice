#include <stdio.h>

int main()
{
	int a = 10;

	printf("%d %d %d\n", a, a++, ++a);

	return 0;
}

// output: undefined behaviour, it will not get proper values
