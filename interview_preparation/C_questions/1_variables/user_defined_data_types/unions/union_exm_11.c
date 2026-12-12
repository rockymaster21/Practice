#include <stdio.h>

union Data
{
    int a;

    struct 
    {
        char x;
        int y;
    } s;  
};

int main()
{
    union Data d;

    printf("%zu\n", sizeof(d));

    return 0;
}