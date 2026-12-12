#include <stdio.h>

#define MAX(a,b) ((a)>(b))?(a):(b)

int main()
{
	int x = 5, y = 3;

	int z = MAX(x++, y++);
	printf("%d %d %d\n", x, y, z);

	return 0;
}
