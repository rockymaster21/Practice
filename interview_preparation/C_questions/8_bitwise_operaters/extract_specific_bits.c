#include <stdio.h>
#include <stdint.h>


uint32_t  extract_bits(uint32_t reg, uint8_t num_bits, uint8_t pos)
{
	uint32_t mask = (1U << num_bits) - 1U;  // Important logic
	uint32_t val = (reg >> pos) & mask;

	return val;
}

uint32_t extract_bits_from_pos(uint32_t reg, uint8_t start, uint8_t end)
{
	uint32_t mask = (1U << (end - start)) - 1U;
	uint32_t val = (reg >> start) & mask;

	return val;
}

int main()
{
	uint32_t reg = 0x78563412;

	int val = extract_bits(reg, 4, 28);
	printf("0x%08x\n", val);
	
	val = extract_bits_from_pos(reg, 3, 10);
	printf("0x%08x\n", val);

	reg = 171;
    val = extract_bits_from_pos(reg, 5, 2);                                      
    printf("%d\n", val);                                            
                                
	return 0;
}
