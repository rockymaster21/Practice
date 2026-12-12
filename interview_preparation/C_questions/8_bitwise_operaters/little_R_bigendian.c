/**
 * littile endian or big endian
 */
#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t num = 0x12345678;
    uint8_t *pbyte = (uint8_t*)&num;
    
    for (int i = 0; i < sizeof(num); i++)
    {
        printf("Addr - %p | 0x%x\n", pbyte, *pbyte++);
    }
    
    pbyte = (uint8_t*)&num;
    
    if (*pbyte == 0x78)
    {
        printf("\nLittile endian\n");
    }
    else
    {
        printf("\nBig endian\n");
    }

    return 0;
}