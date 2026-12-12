#include <stdio.h>


int main(void)
{
	int x = 89;
	int y;

	void *ptr = &x;
	y =*(int *)ptr;        // same as *((int *)ptr)
	y =*((int *)ptr);      //  (int *)ptr  -- type caste to int pointer
			       //  *((int *)ptr -- deference/ fetch the value inside pointer

	printf("value of y is %d\n", y);

	return 0;
}
