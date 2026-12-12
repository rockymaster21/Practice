#include <stdio.h>
/*
Is __restrict a standard C keyword?

No. restrict is the standard C99 keyword. __restrict is a compiler extension.
*/
void calculate(int *__restrict a, int *restrict b)
{
    *a = 100;
    *b = 200;
}

int main()
{
    int x = 10;

    calculate(&x, &x);  // here we are accessing the same memory, voilating the 
                        // restrict rule so may changes to get undefined value

    printf("%d\n", x);

    return 0;
}
 
