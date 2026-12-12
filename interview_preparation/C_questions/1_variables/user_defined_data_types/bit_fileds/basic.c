/***
 * Bit fields are a feature in C that allow us to allocate a specific number of bits to 
 * structure members instead of allocating the full size of a data type.
 * 
 *  Syntax :
 *       struct structure_name   
 *       {
 *          data_type member_name : number_of_bits;
 *       };
 * 
 */
#include <stdio.h>

// unsigned int var : 2;  // bit fileds are not applicable for global variables

struct Device
{
    unsigned int power  : 1;
    unsigned int mode   : 2;
    unsigned int status : 1;
};

int main()
{
    struct Device dev;

    // unsigned int value : 10;   //we can not create the bit filed for normal varables

    dev.power   =  1;
    dev.mode    =  3;
    dev.status  =  1;

    printf("Power    : %u\n", dev.power);
    printf("Mode     : %u\n", dev.mode);
    printf("Status   : %u\n", dev.status);
    
    printf("Size of structure = %zu bytes\n", sizeof(dev));
    // printf("Size of bit filed member = %zu bytes\n", sizeof(dev.mode)); // gives an error
    
    return 0;
}