#include <stdio.h>
#include <stdint.h>

void extract_byte(uint32_t reg)
{
	uint32_t val; 
	val = reg & (0x000000FF);  printf("0x%08x\n", val);
	val = reg & (0x0000FF00);  printf("0x%08x\n", val);
	val = reg & (0x00FF0000);  printf("0x%08x\n", val);
	val = reg & (0xFF000000);  printf("0x%08x\n", val);

	// (Or) 
	printf("--------------------\n");
	val = 0;
	
	for (int i = 0; i < sizeof(reg); i++)
	{
		val = reg & (0xFF << (i * 8)); //
		printf("0x%08x\n", val);
	} 
}	

int main()
{
	uint32_t reg = 0x78563412;

	extract_byte(reg);
	return 0;
}
