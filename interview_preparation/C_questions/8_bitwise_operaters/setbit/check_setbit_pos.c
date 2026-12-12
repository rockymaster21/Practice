/**
 *
 *
 * check the set bit at perticular postion of the given register number
 *
 */
#include <stdio.h>


unsigned int check_setbit(int reg, int pos)
{
	if (reg & (1u << pos))
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int main()
{
	unsigned int val, pos;

	printf("Give register value and position to check the set bit: ");
	scanf("%d %d", &val, &pos);

	printf("%d bit value of register is %d\n", pos, check_setbit(val, pos));
	return 0;
}
