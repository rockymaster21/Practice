#include <stdio.h>



int main()
{
	int a[5] = {1,2,3,4,5};
	int *p = a;
	int *q = &a[0];

	printf("Address of an array first element: %p , value: %d\n", a, a[0]);
	printf("Address int the pointer to array: %p , value: %d\n", p, *p);
	printf("Address int the pointer to array: %p , value: %d\n", q, *q);

	return 0;
}
