#include <stdio.h>

union Data
{
    int a;

    struct
    {
        char x;
        int  y;
    } __attribute__((packed)) s;
} /*__attribute__((packed)) */ ;  // for union avoid padding

int main()
{
    union Data d;

    d.s.x = 10;
    d.s.y = 100;

    printf("Size of union : %zu\n", sizeof(d));
    printf("Size of structure: %zu\n", sizeof(d.s));

    printf("Address of a : %p\n", (void *)&d.a);
    printf("Address of a : %p\n", (void *)&d.s.x);
    printf("Address of a : %p\n", (void *)&d.s.y);
    
    return 0;
}