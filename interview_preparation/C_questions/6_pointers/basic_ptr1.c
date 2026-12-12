#include <stdio.h>

int main()
{
    int a[] = {10, 20, 30};
    int *p = a;

    printf("%d ", *p++);    // 10
    printf("%d ", (*p)++);  // 20
    printf("%d ", (*p));    // 21
    printf("%d\n", *++p);   // 30
    
    return 0;
}