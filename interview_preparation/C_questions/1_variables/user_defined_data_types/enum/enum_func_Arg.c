#include <stdio.h>

enum LED
{
    RED,
    GREEN,
    BLUE,
    LED_COUNT
};

void print_enum(enum LED colour)
{
    printf("%d\n", colour);
}

int main()
{
    enum LED col = BLUE;
    enum LED *col1 = &col;

    printf("%d\n", *col1);   // pointer to the enum

    print_enum(col);

    return 0;
}