#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

void swap(uint32_t *val1, uint32_t *val2) {
	*val1 = *val1 ^ *val2;
	*val2 = *val1 ^ *val2;
	*val1 = *val1 ^ *val2;
}

int main()
{
	uint32_t val1 = 20;
	uint32_t val2 = 30;

	printf("Before : %d %d\n", val1, val2);
	
	swap(&val1, &val2);

	printf("After : %d %d\n", val1, val2);
	
	return 0;
}
