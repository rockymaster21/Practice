#include <stdio.h>

struct Test
{
    int     a;
    float   b;
    char    c;
    int     *ptr;
};

int main()
{
    struct Test obj = {0};

    printf("%d\n", obj.a);
    printf("%f\n", obj.b);
    printf("%c\n", obj.c);
    printf("%p\n", (void*)obj.ptr);

    return 0;
}
