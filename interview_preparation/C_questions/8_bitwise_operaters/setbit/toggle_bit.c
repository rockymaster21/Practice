#include <stdio.h>
#include <stdint.h>

uint32_t toggle_bit(uint32_t val, uint32_t pos)
{
	return val ^ (1 << pos);
}
	
int main()
{
	uint32_t  reg;
	uint32_t  pos;
	uint32_t  loop;

	printf("Give reg val and toggle bit position: ");
	scanf("%d %d %d", &reg, &pos, &loop);

	for (int i = 0; i< loop; i++)
	{
		reg = toggle_bit(reg, pos);
		printf("Register value = %u (0x%X), bit %u = %u\n", reg, reg, pos, (reg >> pos)&1u);
	}

	return 0;
}
