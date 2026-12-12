#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

void print_binary(uint32_t reg)
{
	for (int i = 31; i >=0 ; i--)
	{
		printf("%u",((reg >> i) & 1u));
		if(i%4 == 0) printf(" ");
	}
	printf("\n");
}

uint8_t set_bits(uint32_t *reg, uint8_t pos, uint8_t len)
{
	if (pos > 28 || len > 28) {
		printf("Error: please enter bit position should be less than 28 only\nterminating...\n");
		exit(1);
	}
	printf("Actual register value: ");
	print_binary(*reg);

	for (int i = 0; i < len; i++) {
		*reg |= (1u << pos + i);
	}
}


int main()
{
	uint32_t reg_val, reg_or;
	uint8_t  pos;
	uint8_t  len;

	printf("enter the register value and give the postion and\n \
		       	   \tnumber of bits to set from that postion: ");
	scanf("%u %hhu %hhu", &reg_val, &pos, &len);

	reg_or = reg_val;

	set_bits(&reg_val, pos, len);
	printf("After set bits register value: ");
	print_binary(reg_val);

	return 0;
}
