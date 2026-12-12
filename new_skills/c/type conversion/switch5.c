#include <stdio.h>

int main()
{
    int x = 1;  // 1, 2, 3 -> give the same 'Small'
    //int x = 4;  // 4 and 5 -> prints 'Large'

    switch (x)
    {
        case 1:
        case 2:
        case 3:
            printf("Small");
            break;

        case 4:
        case 5:
            printf("Large");
            break;

        default:
            printf("Invalid");
    }
}
