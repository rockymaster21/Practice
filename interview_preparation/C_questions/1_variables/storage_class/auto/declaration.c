#include <stdio.h>

extern int y;      // Declaration

int x;             // Declaration + Definition
int z = 30;        // Declaration + Definition + Initialization

int y = 50;        // Definition   Note: If we comment this we can not get the Y value as undefined

int main()
{
    int a;         // Declaration + Definition
    int b = 100;   // Declaration + Definition + Initialization

    printf("%d\n", x);
    printf("%d\n", z);
    printf("%d\n", y);
    printf("%d\n", b);

    return 0;
}