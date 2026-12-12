#include <stdio.h>
#include <stdint.h>

int main()
{
	int mask = 0x0F;
	mask = ~mask;

	if (mask == 0xF0)
		printf("matched\n");
	else
		printf("not matched\n");

	// fix this
	if ((mask & 0xFF) == 0xF0)
		printf("matched\n");
	else
		printf("not matched\n");

	printf("-----------------------\n");

	uint8_t mask1 = 0x0F;
	mask1 = ~mask1;

	printf("value ~x : 0x%X : %d\n", mask1, mask1);

	if (mask1 == 0xF0)
		printf("matched\n");
	else
		printf("not matched\n");


	return 0;
}
