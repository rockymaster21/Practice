#include <stdio.h>


int main()
{
	int x = 10;

	int *p = &x;
	int **q = &x;
	int ***r = &x;
	int ****s = &x;

	printf("p contains value: %d\n", *p);
	printf("q contains value: %d\n", *q);
	printf("r contains value: %d\n", *r);
	printf("s contains value: %d\n", *s);

	return 0;
}

