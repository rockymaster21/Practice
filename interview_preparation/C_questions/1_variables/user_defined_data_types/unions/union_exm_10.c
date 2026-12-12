#include <stdio.h>

union Data
{
    int     a;
    char    b;
};


int main()
{
    union Data arr[5];

    printf("%zu bytes\n", sizeof(arr));

    return 0;
}