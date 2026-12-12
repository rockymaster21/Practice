#include <stdio.h>

union Test{
    int a;
    char b;
};

int main()
{
    union Test t;

    t.a = 0x12345678;

    printf("Actual value  : 0x%x\n", t.a);
    printf("value of char : 0x%x\n", (unsigned char)t.b);

    return 0;
}