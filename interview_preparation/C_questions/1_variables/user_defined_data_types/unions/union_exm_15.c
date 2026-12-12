#include <stdio.h>

union Test
{
    int     a;
    float   b;
};


int main()
{
    union Test t;

    printf("%d\n", t.a); // Garbage value
    
    return 0;
}