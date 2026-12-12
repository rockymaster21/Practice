#include <stdio.h>


typedef struct
{
    int a;
    int b;
    char c;
} example_t;

int main()
{
    example_t var;

    printf("Address of a: %p\n", (void *)&var.a);
    printf("Address of b: %p\n", (void *)&var.b);
    printf("Address of c: %p\n", (void *)&var.c);

    return 0;
}