/**
 *
 *	You are given a 16-bit register (uint16_t).
 *	Your task is to:
 *
 *   	Return a value where only the highest (leftmost) set bit is retained
 *   	All other bits must be cleared
 *
 *
 *	Example-1
 *
 *	Input:  44        // Binary: 0000000000101100
 *	Output: 32        // Binary: 0000000000100000
 *
 *	Example-2
 *
 *	Input:  512       // Binary: 0000001000000000
 *	Output: 512       // Binary: 0000001000000000
 *
 *	Example-3
 *
 *	Input:  255       // Binary: 0000000011111111
 *	Output: 128       // Binary: 0000000010000000
 */

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>


void print_binary(uint16_t reg)
{
	for (int i = 15; i >= 0; i--) {
		printf("%u",((reg >> i) & 1u));
	}
	printf("\n");
}

/* clear the all set bits after the highest set bit */
void clear_bits(uint16_t **reg, uint16_t pos)
{
	for (int i = (pos-1u); i >= 0; i--) {
		**reg &= ~(1u << i);	
	}
}

void highest_set_bit(uint16_t *reg)
{
	uint8_t bit_pos;
	/* find the highest set bit */
	for (int i = 15; i >= 0 ; i--)
	{
		if ((*reg >> i) & 1u == 1)
		{
			bit_pos = i;
			break;
		}
	}
	/* clear the all set bits after the highest set bit */
	clear_bits(&reg, bit_pos);
}

int main()
{
	uint16_t reg_val;
	
	printf("enter the register value: ");
	scanf("%hu", &reg_val);

	printf("original register value: ");
	print_binary(reg_val);

	highest_set_bit(&reg_val);

	printf("After register value: ");
	print_binary(reg_val);
	return 0;
}
