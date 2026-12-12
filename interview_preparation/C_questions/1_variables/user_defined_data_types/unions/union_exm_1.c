#include <stdio.h>

union Test
{
    int a;
    int b;
};


int main()
{
    union Test t;

    t.a = 10;
    t.b = 20;

    printf("%d %d\n", t.a, t.b); // 20 20

    return 0;
}