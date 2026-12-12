#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *p = malloc(sizeof(int));
    if (p == NULL)
        return 1;

    *p = 100;

    printf("%d\n", *p);  // Valid: prints 100

    free(p);             // Memory is released
    p = NULL;            // It will fix the dangling pointer

    printf("%d\n", *p);  // Undefined behavior!

    return 0;
}