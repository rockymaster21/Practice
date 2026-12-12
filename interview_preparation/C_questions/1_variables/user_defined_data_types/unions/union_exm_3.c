#include <stdio.h>

union Test
{
    int     a;
    float   b;
};

int main()
{
    union Test t;

    t.a = 10;
    t.b = 20.5;

    printf("%d\n", t.a);
}
