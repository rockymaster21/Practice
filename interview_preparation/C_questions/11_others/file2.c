#include <stdio.h>

extern int x;
//x = 10;

int y = 100, z;
// z  = 10;   // gives an error


int main()
{
	printf(" y and z values: %d %d\n", y, z);
	print();
	return 0;
}
