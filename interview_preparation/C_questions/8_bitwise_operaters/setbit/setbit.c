/**
 *
 * set the bit for varies ways
 *
 */

#include <stdio.h>

unsigned int set_bit(int n, int pos)
{
	// set the bit for perticu;ar position
	n |= (1 << pos);

	return n;
}
		

int main()
{
	// 1. set the bit for n position
	unsigned int val, pos;
	printf("Give number and postion to set the bit: ");
	scanf("%d %d", &val, &pos);

	printf("actual value %d\nvalue after set bit: %d\n", val, set_bit(val, pos));
	return 0;
}

	
