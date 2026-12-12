#include <stdio.h>

int main()
{
    int x = 1;

    switch (x)
    {
        case 1:
            printf("A"); break;

        case 2:
            printf("B"); //break;

        case 3:
            printf("C"); break;

        default:
            printf("D"); break;
    }
}