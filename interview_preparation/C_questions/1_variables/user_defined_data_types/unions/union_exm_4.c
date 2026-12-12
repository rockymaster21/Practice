#include <stdio.h>

union Test
{
    char    a;
    int     b;
    double  c;
    char    arr[20];
};


int main()
{
    union Test a;

    printf("size of union : %zu\n", sizeof(a));  

    return 0;
}

/***
 * output:  24 bytes, 
 *          actual 20 bytes but it is not divisible by 8 
 *          so added pading as 4 bytes
 */