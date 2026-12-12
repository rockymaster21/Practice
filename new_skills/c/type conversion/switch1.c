#include <stdio.h>

int x = 0;
// int x = 5;

int main()
{
    switch (x)
    {
        default:
            printf("D");

        case 1:
            printf("A");
            break;

        case 5:
            printf("B");
            break;
    }
}