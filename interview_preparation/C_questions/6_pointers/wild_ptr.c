#include <stdio.h>

int main()
{
    // wild pointer 
    int *ptr;

    printf("Address of pointer    : %p\n", (void *)&ptr);   // allocated the memory for pointer       // garbage address
    printf("pointer contains Addr : %p\n", ptr);            // garbage address
    printf("value of pointer      : %d\n", *ptr);           // some garbage value

    return 0;
}