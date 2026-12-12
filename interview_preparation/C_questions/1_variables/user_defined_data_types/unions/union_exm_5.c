#include <stdio.h>

union Test
{
    int a;
    char b;
};

int main()
{
    union Test t = {10, 'A'};  // warning: excess elements in union initializer
                               // union Test t = {10, 'A'};  => second element 'A' 

    printf("values: %d  %c\n", t.a, t.b);
    return 0;
}