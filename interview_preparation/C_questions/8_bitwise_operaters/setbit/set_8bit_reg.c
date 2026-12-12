#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
//#include <inttypes.h> // SCN, PRI specifiers

uint8_t set_8_bit_reg(uint8_t reg, uint8_t pos)
{
	if (pos > 7) return 1;

	reg |= (1u << pos);
	return reg;
}

int main()
{
	uint8_t reg;
	uint8_t pos;
	
	printf("enter value of register and position to change bit: ");
	scanf("%hhu %hhu", &reg, &pos);
	//scanf("%"SCNu8" %"SCNu8, &reg, &pos);

	if (set_8_bit_reg(reg, pos) != 1) {
		printf("value of reg: %08b\nAfter set reg value: %08b\n", reg,set_8_bit_reg(reg, pos));
	}
	else 
	{
		printf("please give bit position less than 8\nexiting...\n");
		exit(1);
	}
	return 0;
}
