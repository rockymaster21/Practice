#include <stdio.h>

union reg
{
    unsigned int a : 10;
    unsigned int b : 10;
    unsigned int c : 10;
    unsigned int d : 2;
};

int main()
{
    union reg regi[4];

    regi[0].a = 0xAA;
    regi[1].b = 0xBB;
    regi[2].c = 0xCC;
    regi[3].d = 0x2;

    printf("a = 0x%X\n", regi[0].a);
    printf("b = 0x%X\n", regi[1].b);
    printf("c = 0x%X\n", regi[2].c);
    printf("d = 0x%X\n", regi[3].d);

    return 0;
}