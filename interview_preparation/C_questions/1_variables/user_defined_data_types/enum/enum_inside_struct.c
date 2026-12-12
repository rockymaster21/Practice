#include <stdio.h>

struct Device
{
    enum Power
    {
        POWER_OFF,
        POWER_ON
    }power_t;

    enum Mode
    {
        MODE_SLEEP,
        MODE_ACTIVE
    }mode_t;
};

int main()
{
    enum Power power = POWER_ON;
    enum Mode  mode  = MODE_ACTIVE;

    printf("%d\n", power);
    printf("%d\n", mode);

    return 0;
}