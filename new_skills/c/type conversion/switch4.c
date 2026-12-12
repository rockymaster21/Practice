#include <stdio.h>

int main()
{
    int x = 1;
    int y = 2;

    switch (x)
    {
        case 1:
            printf("A");

            switch (y)
            {
                case 1:
                    printf("B");
                    break;

                case 2:
                    printf("C");
                    break;
            }

            break;

        case 2:
            printf("D");
            break;
    }
}