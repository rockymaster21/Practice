#include <stdio.h>

/*
 * An enum (enumeration) is a user-defined integer type that defines named 
 * integer constants called enumerators.
 */
enum LED
{
    RED,
    GREEN,
    BLUE,
    LED_COUNT
};

int main()
{
    int led_status[LED_COUNT] = {0};

    led_status[RED] = 1;
    led_status[GREEN] = 0;
    led_status[BLUE] = 1;

    for (int i = 0; i < LED_COUNT; i++)
    {
        printf("%d ", led_status[i]);
    }

    printf("\n");

    return 0;
}