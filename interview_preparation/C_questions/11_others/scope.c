#include <stdio.h>

int x = 10;

int main()
{
	printf("x vakue: %d\n", x);
	{
		int x = 20;
		printf("x vakue: %d\n", x);
	}
	printf("x value: %d\n", x);

	return 0;
}
