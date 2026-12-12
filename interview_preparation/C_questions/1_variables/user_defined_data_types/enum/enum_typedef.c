#include <stdio.h>

typedef enum
{
    LED_OFF,
    LED_ON
} LED_STATE;

int main()
{
    LED_STATE led = LED_ON;

    volatile LED_STATE led1 = LED_ON;


    return 0;
}