#include <stdio.h>

enum BMS_STATE
{
    BMS_INIT,
    BMS_STANDBY,
    BMS_CHARGING,
    BMS_DISCHARGING,
    BMS_FAULT
};

int main()
{
    enum BMS_STATE state = BMS_INIT;

    switch (state)
    {
        case BMS_INIT:
            printf("Initializing BMS\n");
            break;

        case BMS_STANDBY:
            printf("BMS Standby\n");
            break;

        case BMS_CHARGING:
            printf("Battery Charging\n");
            break;

        case BMS_DISCHARGING:
            printf("Battery Discharging\n");
            break;

        case BMS_FAULT:
            printf("Battery Fault\n");
            break;

        default:
            printf("Invalid State\n");
    }

    return 0;
}