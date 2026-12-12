#include <stdio.h>

int main()
{
    int x = 2;

    switch (x)
    {
        case 1:
            x = 10;
            printf("A");
            break;

        case 2:
            x = 3;
            printf("B");
            break;

        case 3:
            printf("C");
            break;
    }

    printf("\nx = %d", x);
}