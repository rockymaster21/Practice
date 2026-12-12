#include <stdio.h>


int main()
{
	int a = 10;

	const int *p = &a;
	
	int const *q = &a;

	volatile int const* p1 = &a;
	volatile const int* p2 = &a;
	const volatile int* p3 = &a;
	
	int* p4 = &a;

	*p1++;   // address
	(*p4)++; // increament  

	printf("%d %d %d %d %d %d\n", a, *p, *q, *p1, *p2, *p3);

	return 0;
}
