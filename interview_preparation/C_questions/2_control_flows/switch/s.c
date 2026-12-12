#include <stdio.h>

int main()
{
    int x = 2;

    switch (x)
    {
        case 1:
            printf("One\n");
            break;

        case 2:
            printf("Two\n");
            break;

        case 3:
            printf("Three\n");
            break;

        default:
            printf("Invalid\n");
    }

    return 0;
}