#include <stdio.h>
#include <stdint.h>

int main()
{
	uint8_t reg = 0x00;
	
	//set bit
	reg |= (1u << 6) | (1u << 3) | (1u << 0);

	printf("value :  0x%x\n", reg);

	//clear bit
	reg &= ~(1u << 3) & ~(1u << 0);
	// (Or)
	reg &= ~((1u << 3) | (1u << 0));

	printf("value :  0x%x\n", reg);

	// toggle bit
	reg ^= (1u << 3);

	// bitwise not
	reg = ~reg;
		
	printf("value :  0x%x\n", reg);
		
	return 0;
}
