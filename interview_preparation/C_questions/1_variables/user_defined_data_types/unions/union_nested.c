#include <stdio.h>

union A
{
    int x;
    char y;
};

union B
{
    union A a;
    float b;
};

int main()
{
    union B obj;

    obj.a.x  = 100;

    printf("%d\n", obj.a.x);

    return 0;
}