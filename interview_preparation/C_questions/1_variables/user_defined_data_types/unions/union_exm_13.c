#include <stdio.h>

union Test
{
    int a;
    unsigned char bytes[4];
};

int main()
{
    union Test t;

    t.a  = 0x12345678;

    for (int i = 0; i < 4; i++)
    {
        printf("%02x ", (unsigned int)t.bytes[i]);
    }

    return 0;
}
