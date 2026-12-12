#include <stdio.h>

int main()
{
    const int val = 10; /* const variable must be initialized at declaration */

    int *p = (int *)&val;
    
    // val = 20; 
    *p = 28;
    printf("val: %d\n", val);
    return 0;
}