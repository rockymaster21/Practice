/**
 * x & (x - 1u)       // Clears the lowest set bit
 * x & (~x + 1u)      // Isolates the lowest set bit
 */

#include <stdio.h>
#include <stdint.h>


int main()
{
    uint32_t x = 0x41u;

    printf("value : 0x%08x\n", x & (x - 1u));  // clear the LSB set bit
    printf("value : 0x%08x\n", x & (~x + 1u)); // keep the least bit and give 
                                               // the value with lowest set bit

}