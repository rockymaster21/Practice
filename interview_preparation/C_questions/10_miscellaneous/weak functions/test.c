#include <stdio.h>

__attribute__((weak)) void display(void)
{
    printf("weak function\n");
    return;
}