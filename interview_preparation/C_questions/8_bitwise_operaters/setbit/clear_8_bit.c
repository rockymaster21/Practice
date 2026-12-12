#include <stdio.h>
#include <stdint.h>

uint8_t clear_8_bit(uint8_t reg, uint8_t bit_pos)
{
	if (bit_pos > 8 || bit_pos < 0)  { return 1;}

	reg &= ~(1u << bit_pos); 	// clear the bit position
	return reg;
}

void print_binary(uint8_t n)
{
	for (int i = 7; i >= 0; i--)
	{
		printf("%u", ((n >> i) & 1u));
	}
	printf("\n");
}

int main()
{
	uint8_t reg;
	uint8_t pos;

	printf("Give the register value and bitpostion to clear bit: ");
	scanf("%hhu %hhu", &reg, &pos);

	uint8_t res_reg = clear_8_bit(reg, pos);

	if (res_reg != 1){
	
		printf("reg value: ");
		print_binary(reg);
		printf("reg value after bit clear: ");
		print_binary(res_reg);	
	}
	else
	{
		printf("bit position should be less than 8 only\nterminating...\n");
	}

	return 0;
}
