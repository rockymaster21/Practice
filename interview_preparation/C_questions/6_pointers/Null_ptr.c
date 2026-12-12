#include <stdio.h>

int main()
{
    int *ptr = NULL;

    printf("Address of pointer     : %p\n", (void *)&ptr);     
    printf("pointer contained Addr : %p\n", (void *)ptr);     // (nil)
    printf("Address of pointer     : %d\n", *ptr);            // segmentation fault

    return 0;
}