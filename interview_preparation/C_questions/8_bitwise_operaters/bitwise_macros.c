/**
 * In embedded systems, modifying specific bits of control or status registers is a frequent task.
 * You’re given an 8-bit register (uint8_t) and must perform the following bit operations on it:
 *
 * Set bits 2 and 7
 * Clear bit 3
 * Toggle bit 5
 * Your task is to implement a function that:
 * 
 * Accepts a uint8_t reg as input
 * Applies all the above operations in the given order
 * Returns the updated register value
 * Use proper bitwise macros for maintainability.
 */

#include <stdio.h>
#include <stdint.h>

#define SET_BIT(x, pos)   		(x |= (1u << pos))
#define CLEAR_BIT(x, pos) 		(x &= ~(1u << pos))
#define EXTRACT_BIT(x, pos) 	((x >> pos) & 1u)
#define TOGGLE_BIT(x, pos)		(x ^= (1u << pos))

uint8_t toggle_bit(uint8_t reg)
{
	TOGGLE_BIT(reg, 5);
	return reg;
}

uint8_t modify_reg(uint8_t reg)
{
	SET_BIT(reg, 2);
	SET_BIT(reg, 7);
	CLEAR_BIT(reg, 3);
	TOGGLE_BIT(reg, 5);
	
	return reg;
}


int main()
{
	uint8_t reg, cnt = 0;
	printf("give register value and toggle count: ");
	scanf("%hhu %hhu", &reg, &cnt);
	
	printf("Register value: %d\n", modify_reg(reg));
	
	for (int i = 0; i < cnt; i++) {
	    reg = toggle_bit(reg);	
		printf("Toggle bit: 0x%08x\n", reg);
	}
	return 0;
}
