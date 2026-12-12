#include <stdio.h>

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        printf("%d ", i);

        if (i == 3)
                i = 5;
    }
    return 0;
}