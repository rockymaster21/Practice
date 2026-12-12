#include <stdio.h>

int x = 10;

int main()
{
	register int x = 20;
	printf("%d %d\n", x, ::x);

	return 0;
}
