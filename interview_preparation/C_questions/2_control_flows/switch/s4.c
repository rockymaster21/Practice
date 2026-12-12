#include <stdio.h>

int main()
{
    int device = 1;
    int operation = 2;

    switch (device)
    {
        case 1:
            printf("SPI Device\n");

            switch (operation)
            {
                case 1:
                    printf("SPI Read\n");
                    break;

                case 2:
                    printf("SPI Write\n");
                    break;
            }
            break;

        case 2:
            printf("I2C Device\n");
            break;

        default:
            printf("Invalid device\n");
    }

    return 0;
}