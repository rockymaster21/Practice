#include <stdio.h>


int main()
{
    int i = 5;
    printf("%d", i++ + ++i);    // undefined behaviour

    return 0;
}