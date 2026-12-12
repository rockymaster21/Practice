#include <stdio.h>
#include <stdint.h>


uint32_t highest_set_bit_value(uint32_t num)
{
    if (num == 0u)
        return 0u;

    num |= num >> 1;
    num |= num >> 2;
    num |= num >> 4;
    num |= num >> 8;
    num |= num >> 16;

    return num - (num >> 1);
}

int main(void)
{
    uint32_t num;
    printf("Enter to find the Highest set bit position: ");
    scanf("%u", &num);

    printf("Highest set bit value = %d\n",
           highest_set_bit_value(num));

    return 0;
}