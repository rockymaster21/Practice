#include <stdio.h>

int main()
{
    char x[2];
    
    if (&x[1] - &x[0] < 0)
    {
        printf("UP STACK\n");
    } else {
        printf("DOWN STACK\n");
    }
    
    return 0;
}