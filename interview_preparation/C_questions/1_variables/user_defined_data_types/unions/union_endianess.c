#include <stdio.h>

union Data
{
    unsigned int value;
    unsigned char bytes[sizeof(unsigned int)];
};


int main()
{
    union Data d;

    d.value = 1;

    if (d.bytes[0] == 1)
        printf("Little Endian\n");
    else    
        printf("Big Endian\n");

    return 0;
}