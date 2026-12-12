#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

bool is_it_even(uint32_t val)
{
	return ((val & 1u) == 0) ? true : false;
}

int main()
{
	uint32_t val = 23458;

	if (is_it_even(val)) 
	{
		printf("Even value\n");
	}
	else
	{
		printf("Odd value\n");
	}
	return 0;
}
