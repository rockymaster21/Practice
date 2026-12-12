#include <stdio.h>
#include <stdint.h>

int main()
{
	int8_t a = 120;
    int8_t b = 10;	

	int8_t c = a + b;

	printf("sum of a and b is %d\n", c);

	a = -120;
	b = 20;

	c = a - b;
	printf("subtraction of a and b is %d\n", c);

	return 0;
}
