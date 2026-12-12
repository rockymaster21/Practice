#include <stdio.h>
#include <string.h>

typedef struct example
{
    int     a;
    int     b;
    int     c;
    char    ch;
}example_t;

int main()
{
    example_t var; // = {0};
    char buf[sizeof(example_t)];

    printf("%d\n", var.a);
    printf("%d\n", var.b);
    printf("%d\n", var.c);
    printf("%c\n", var.ch);

    example_t *ptr = &var;

    memcpy(buf, ptr, sizeof(example_t));

    for (int i = 0; i < sizeof(example_t); i++)
    {
        printf("%02x\n", buf[i]);
    }  
    printf("\n");

    printf("%d\n", var.a);
    printf("%d\n", var.b);
    printf("%d\n", var.c);
    printf("%c\n", var.ch);

    var.b = 12;
    var.c = 16;
    var.ch = 'M';

    printf("%d\n", var.a);
    printf("%d\n", var.b);
    printf("%d\n", var.c);
    printf("%c\n", var.ch);

    memcpy(buf, ptr, sizeof(example_t));

    for (int i = 0; i < sizeof(example_t); i++)
    {
        printf("%02x\n", buf[i]);
    }  

    printf("\n");
    return 0;
}
