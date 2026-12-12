#include <stdio.h>


int main()
{
	printf("start\n");
	
	printf("start 1\n");
	
	goto middle;
	printf("middle 1\n");  // it doesn't print

middle:
	printf("middle 2\n");

	printf("end\n");
	return 0;
}
