#include <stdio.h>

union Test
{
    int     a;
    char    b;
};

int main()
{
    union Test t = {.b = 'A'};

    printf("%c\n", t.b);
    
    return 0;
}