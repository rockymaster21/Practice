#include <stdio.h>
#include <stdint.h>

// reverse bytes using loop
void reverse_bytes(uint32_t *val)
{
	uint32_t res = 0;

	for (int i = 0; i < sizeof(uint32_t); i++) {
		res <<= 8; 
		res |= *val & 0xFF;
	    *val >>= 8;	
	}

	*val = res;
}

// reverse bytes after specific byte extraction
uint32_t reverse_bytes_bitwise(uint32_t val) {

	return ((val & 0x000000FF) << 24) |
	       ((val & 0x0000FF00) << 8)  |
	       ((val & 0x00FF0000) >> 8)  |
	       ((val & 0xFF000000) >> 24);
}


uint64_t reverse_bytes_bitwise(uint64_t val)
{
    return ((val & 0x00000000000000FFULL) << 56) |
           ((val & 0x000000000000FF00ULL) << 40) |
           ((val & 0x0000000000FF0000ULL) << 24) |
           ((val & 0x00000000FF000000ULL) <<  8) |
           ((val & 0x000000FF00000000ULL) >>  8) |
           ((val & 0x0000FF0000000000ULL) >> 24) |
           ((val & 0x00FF000000000000ULL) >> 40) |
           ((val & 0xFF00000000000000ULL) >> 56);
}

int main ()
{
	uint32_t val = 0x12345678;
	
	reverse_bytes(&val);
	printf("0x%08x\n", val);

	val = reverse_bytes_bitwise(val);
	printf("0x%08x\n", val);

	return 0;
}
