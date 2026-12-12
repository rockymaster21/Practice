#include <stdio.h>

union Data
{
    int a;
    unsigned char b;
    unsigned char arr[sizeof(int)];
};

int main()
{
    union Data d;

    d.a = 0x12345678;

    d.b = 0xAA;

    printf("0x%X\n", (unsigned int)d.a);

    return 0;
}

