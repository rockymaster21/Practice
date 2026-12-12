#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

#define GPIO_REG  (*(volatile uint32_t *)0x45000100)    // you should give exact Register address here

int main()
{
	GPIO_REG = 0x12345678;

	printf("%" PRIu32 "\n", GPIO_REG);

	GPIO_REG |= (1 << 5);  // set the bit

	GPIO_REG &= ~(1 << 3);  // reset the bit

	GPIO_REG ^= (1 << 4); // toggle the bit
	
	uint32_t extrcted_3_bit  = GPIO_REG & (1 << 4 | 1 << 5 | 1 << 6);

	// (or)

	uint32_t mask = 0x70;  // same as (1 << 4 | 1 << 5 | 1 << 6) result value
	extrcted_3_bit  = GPIO_REG & mask;

	GPIO_REG  |= (1 << 4 | 0 << 5 | 1 << 6);  // here not effect 5 th shift

	if (GPIO_REG & (1 << 4 | 1 << 5 | 1 << 6))
	{
		printf("all bits are set\n");
	}
	else
	{
		printf("all bits are not set\n");
	}	

	if (GPIO_REG & (1 << 7))    // the value would be 0 or 128(i.e (1 << 7) value)
	{
		printf("7th bit is set\n");
	}
	else
	{
		printf("7th bit is reset\n");
	}

	return 0;
}
