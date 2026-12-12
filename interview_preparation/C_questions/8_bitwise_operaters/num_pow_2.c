#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

bool is_power_of_2(uint32_t num)
{
	return ((num & (num - 1u)) == 0) ? (true) : (false);
}

int main()
{
	uint32_t n = 256;

	if (is_power_of_2(n))
	{
		printf("Number is power of 2\n");
	}
	else
	{
		printf("Number is not power of 2\n");
	}

	return 0;
}
