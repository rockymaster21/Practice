#include <stdio.h>


int main()
{
	int arr[] = {1,2,3,4,5};

	int *p = arr;
	printf("%d %d %d %d\n", *p++, *(p++), *++p, *(++p));

	return 0;
}
