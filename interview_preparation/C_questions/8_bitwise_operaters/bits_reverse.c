/**
 *	Reverse the bits of an value
 */
#include <stdio.h>
#include <stdint.h>

// normal method
void reverse_bits(uint32_t *val)
{
	uint32_t num = *val;
	uint32_t result = 0;
	
	for (int i = 0; i < 32; i++) {
		result <<= 1u;  // shift the value right side i.e 
						// Extracted LSB bit is right shifted
						
		result |= (num & 1u);
		num >>= 1u;
	}

// NOTE: 
	// *val = (result & 0xFFFFFFFF);		
	*val = (result & -1);  // This is also quivalent to (result & 0xFFFFFFFF)
}

// method 2: swap the bits
void reverse_bits_m(uint32_t *val)
{
	uint32_t result = *val;

	for (int i = 0; i < 16; i++) {

		// get the MSB side bit
		int msb_bit = (result >> (31 - i)) & 1u;
		// get the LSB side bit
		int lsb_bit = ((result >> i) & 1u);

		// check the MSB and LSB bits are not same
        if (msb_bit != lsb_bit)
        {
			// toggle the bits
            result ^= (1u << (31 - i));  // MSB side bit 
            result ^= (1u << i);		 // LSB side bit
        }
	}

// NOTE: 
	*val = (result & 0xFFFFFFFF); 
	// *val = (result & -1u); 			// Equivalent to (result & 0xFFFFFFFF)
}

int main()
{
	// method-1
	uint32_t num = 0x12;
	printf("Before: 0x%08x\n", num);
	reverse_bits(&num);
	printf("After: 0x%08x\n", num);
		
	// method-2
	uint32_t num1 = 0x04;
	printf("Before: 0x%08x\n", num1);
	reverse_bits_m(&num1);
	printf("After: 0x%08x\n", num1);
	return 0;
}
