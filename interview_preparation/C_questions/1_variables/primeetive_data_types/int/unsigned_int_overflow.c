#include <stdio.h>
#include <stdint.h>


int main()
{	
	uint8_t a = 250;
	uint8_t b = 10;

	// sum of a and b
	uint8_t c =  a + b;

	printf("Sum of a and b expected is 260\n");
	printf("Sum of a and b is : %d\n", c);

	a  = 5;
	b  = 10;

	c = a - b;
	printf("difference of a and b is %d\n", c);

	return 0;
}
