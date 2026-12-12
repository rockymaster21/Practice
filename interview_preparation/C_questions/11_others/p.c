#include <stdio.h>


int main()
{
	int a = 10;

	const int *p = &a;
	
	int const *q = &a;


	printf("%d %d %d\n", a, *p, *q);

	return 0;
}
