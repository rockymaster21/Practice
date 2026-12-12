#include <stdio.h>
#include <stdint.h>

typedef union
{
    uint32_t data;
    void (*callback)(void);
} Data_t;

void LED_ON(void)
{
    printf("LED is ON\n");
}

int main()
{
    Data_t value;

    // Store data
    value.data = 100;

    printf("Data: %u\n", value.data);

    // Store function address
    value.callback = LED_ON;

    // Call the function
    value.callback();

    return 0;
}

