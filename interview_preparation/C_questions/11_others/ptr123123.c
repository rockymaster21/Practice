#include <stdio.h>


int main()
{
	int a = 89;
	int *p1, *p2;
	p1 = &a, p2 = &a;

	printf("%d %d\n", *p1, *p2);

	return 0;
}


