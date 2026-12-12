#include <stdio.h>

int main()
{
    int error = 10;

    switch (error)
    {
        case 1:
            printf("Communication error\n");
            break;

        case 2:
            printf("Timeout error\n");
            break;

        default:
            printf("Unknown error\n");
            break;
    }

    return 0;
}