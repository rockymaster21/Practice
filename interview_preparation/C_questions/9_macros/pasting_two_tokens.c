#include <stdio.h>

#define JOIN(a,b)   a ## b



int main()
{
    int num = 100;

    printf("value is : %d\n", JOIN(nu,m));
    
    return 0;
}