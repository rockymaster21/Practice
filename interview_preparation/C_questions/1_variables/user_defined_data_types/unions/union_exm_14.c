#include <stdio.h>

union Data
{
    int a;
    int *ptr;
};

int main()
{
    int num = 100;

    union Data d;

    d.ptr   = &num;

    printf("%d\n", *d.ptr);
    printf("size of union : %zu\n", sizeof(d));

    return 0;
}