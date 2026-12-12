#include <stdio.h>
#include <stdint.h>

void print_binary(uint8_t reg)
{
	for (int i = 7; i >=0 ; i--)
	{
		printf("%u", ((reg >> i) & 1u));
	}
	printf("\n");
}

uint8_t *toggle_8_bit(uint8_t *reg, uint8_t pos)
{
	if (pos > 8 || pos < 0)	{return NULL;}
	printf("Actual reg value: ");
	print_binary(*reg);

	*reg ^= (1u << pos);
	return reg;
}


int main()
{
	uint8_t reg;
	uint8_t pos;
	int loop;

	printf("give the register and bit position to toggle: ");
	scanf("%hhu %hhu %d", &reg, &pos, &loop);
	
	for (int i = 0; i < loop; i++)
	{
		uint8_t *reg_res = toggle_8_bit(&reg, pos);

		if (reg_res != NULL)
		{
			printf("After bit toggle reg value: ");
			print_binary(*reg_res);
		}
		else
		{
			printf("bit position should be less than 8 only\nterminating...\n");
		}
	}
	return 0;
}
