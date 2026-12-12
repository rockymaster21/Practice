#include <stdio.h>

union Data
{
    int     a;
    float   b;
};

void display(union Data d)
{
    printf("%d\n", d.a);
}

int main()
{
    union Data obj;

    obj.a = 100;

    display(obj);
    
    return 0;
}