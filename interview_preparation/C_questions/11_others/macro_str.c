#include <stdio.h>

#define CAT(a,b) a##b

int main()
{
	int xy = 10;

	printf("%d\n", CAT(x,y));

	return 0;
}
