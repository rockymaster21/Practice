#include <stdio.h>

int main()
{
    int i = 5;
    int k = 1 + i++;
    int j = i++ + ++i;   // gives undefined behaviour i.e don't use 
                         // single varable increament in sigle statement.

    
    printf("%d %d %d\n", i, j, k);
    return 0;
}