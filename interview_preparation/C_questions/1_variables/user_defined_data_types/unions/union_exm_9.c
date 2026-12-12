#include <stdio.h>

union Test
{
    int     a;
    char    b;
};

int main()
{
    union Test t;
    union Test *ptr = &t;

    ptr->a  = 100;

    printf("%d  %d\n", ptr->a, (*ptr).a);

    return 0;
}
