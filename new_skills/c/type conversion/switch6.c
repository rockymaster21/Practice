#include <stdio.h>

int main()
{
    int x = 1;

    switch (x)
    {
        case 1:
            printf("A");
            x++;
            break;

        case 2:
            printf("B");
            x++;
            break;

        case 3:
            printf("C");
            break;

        default:
            printf("D");
    }

    printf("\nx = %d", x);
}