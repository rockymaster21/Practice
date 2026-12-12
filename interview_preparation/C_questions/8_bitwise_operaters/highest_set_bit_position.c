#include <stdio.h>
#include <stdint.h>

int highest_set_bit_position(uint32_t num)
{
    if (num == 0u) 
        return -1;
    
    int pos = 0;

    if (num >= (1u << 16)) {
        num >>= 16;
        pos += 16;
    }

    if (num >= (1u << 8)) {
        num >>= 8;
        pos += 8;
    }

    if (num >= (1u << 4)) {
        num >>= 4;
        pos += 4;
    }

    if (num >= (1u << 2)) {
        num >>= 2;
        pos += 2;
    }

    if (num >= (1u << 1)) {
        num >>= 1;
        pos += 1;
    }

    return pos;
}


int highest_set_bit_position_md2(uint32_t num)
{
    if (num == 0u) 
        return -1;
    
    int pos = 0;
    int shift = 16;

    for (int shift = 16; shift > 0; shift /= 2) {
        if (num >= (1u << shift)) {
            num >>= shift;
            pos += shift;
        }
    }

    return pos;
}

int main(void)
{
    uint32_t num;
    printf("Enter to find teh Highest set bit position: ");
    scanf("%u", &num);

    printf("Highest set bit position = %d\n",
           highest_set_bit_position(num));

    printf("Highest set bit position = %d\n",
           highest_set_bit_position_md2(num));

    return 0;
}