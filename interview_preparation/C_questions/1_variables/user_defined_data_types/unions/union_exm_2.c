#include <stdio.h>

union Test
{
    int     a;
    char    ch;
};

int main()
{
    union Test d;

    d.a  =   100;
    printf("%d\n", d.a);

    d.ch =   20;
    printf("%d\n", d.a);

    return 0;
}