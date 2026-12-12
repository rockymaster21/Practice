#include <stdio.h>
#include <stdint.h>

int toggle_bit(uint32_t val, uint8_t pos)
{
	uint32_t mask = (1u << pos);
	val ^= mask;

	return val;
}

int main()
{
	uint32_t 	val = 20;
	uint8_t 	pos = 3;

	printf("value : %08x\n", toggle_bit(val, pos));

	return 0;
}
