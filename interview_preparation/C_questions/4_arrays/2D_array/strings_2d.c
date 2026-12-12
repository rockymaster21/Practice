#include <stdio.h>

int main()
{
    char str[3][10] = {"Apple", "Mango", "Orange"};

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; str[i][j] != '\0'; j++)
        {
            printf("%c", str[i][j]);
        }

        printf("\n");
    }

    return 0;
}