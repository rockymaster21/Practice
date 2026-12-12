#include <stdio.h>


int main()
{
	printf("%#o\n", 8);   // "010" — leading 0 added
	printf("%#x\n", 255); // "0xff"
	printf("%#x\n", 0);   // "0" — no prefix added if value is 0!
	
	printf("%#08x\n", 255); // "0x0000ff" while using this it getting an6 digits are padding zero, it gives an error represent value.
	printf("0x%08x\n", 255); // "0x000000ff" this will print currect value
	
	return 0;
}
