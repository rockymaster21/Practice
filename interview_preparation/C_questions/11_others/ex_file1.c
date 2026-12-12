#include <stdio.h>


extern int *p;
void print()
{
	printf("%d\n", *p);
}
