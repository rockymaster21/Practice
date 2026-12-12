#include <stdio.h>
#include <stdint.h>

int main()
{
    uint8_t num = 0xAA;
    
    int shift1 = 6;
    int shift2 = 1;
    
    int bit1 = (num >> shift1) & (1U);
    int bit2 = (num >> shift2) & (1U);
    
    printf("%x %x\n\n", bit1, bit2);
    
    if (bit1 != bit2)
    {
        num ^= (1U << shift1) | (1U << shift2);
    }
    
#if 0    
    if (((num >> shift1) ^ (num >> shift2)) & 1U)
    {
        num ^= (1U << shift1) | (1U << shift2);
    }
#endif

    printf("Output : 0x%X", num);
    
    return 0;
}
