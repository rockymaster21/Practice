#include <stdio.h>
#include <stdint.h>

// find the set bit count
uint32_t count_set_bits_1(uint32_t num)
{
	uint32_t count  = 0;
	while(num) {
		count  = (num & 1u)? (count + 1) : count;
		num >>= 1u;
	}	

	return count;
}

// This is the best method
uint32_t count_set_bits_2(uint32_t num)
{
    uint32_t count = 0;

    while (num)
    {
        num &= (num - 1u); // clear the LSB bit
        count++;
    }

    return count;
}

// builtin function 
uint32_t count_set_bits_3(uint32_t num)
{
    return (uint32_t)__builtin_popcount(num);
}

int main()
{
	uint32_t a = 256;
	printf("find the set bits for %d is %d\n", a, count_set_bits_1(a));
	printf("find the set bits for %d is %d\n", a, count_set_bits_2(a));
	printf("find the set bits for %d is %d\n", a, count_set_bits_3(a));
	
	return 0;
}
