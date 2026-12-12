#include <stdio.h>

union Test
{
    int a;
    char b;
    float f;
};

int main()
{
    union Test t = {10, 'A', 10.23};  // warning: excess elements in union initializer
                               // union Test t = {10, 'A'};  => second element 'A' 

    printf("values: %d  %c %f\n", t.a, t.b, t.f);
    return 0;
}