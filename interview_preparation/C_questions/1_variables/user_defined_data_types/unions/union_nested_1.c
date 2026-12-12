#include <stdio.h>

union A
{
    int     x;
    char    y;
};

union B
{
    union A a;
    int     x;
};

union C
{
    int     x;
    union B a;
};

union D
{
    int     x;
    union C a;
};

int main()
{
    union D obj;

    printf("size of union : %zu\n", sizeof(obj));

    return 0;
}
