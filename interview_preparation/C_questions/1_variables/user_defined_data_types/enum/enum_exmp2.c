#include <stdio.h>

enum Device
{
    DEVICE_OFF,
    DEVICE_ON
};

enum DeviceMode
{
    MODE_IDLE,
    MODE_RUNNING,
    MODE_ERROR,
};

int main()
{
    enum Device device   = DEVICE_ON;
    enum DeviceMode mode = MODE_RUNNING;

    if (device == DEVICE_ON)
    {
        if (mode == MODE_RUNNING)
        {
            printf("Device is running\n");
        }
    }

    return 0;
}