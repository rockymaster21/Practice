#include <stdio.h>

int main()
{
    char x = 'B';

    switch (x)
    {
        case 'A':
            printf("1");

        case 'B':
            printf("2");

        case 'C':
            printf("3");
            break;

        default:
            printf("d");
    }

    return 0;
}