#include <stdio.h>

struct Device
{
    int device_id;
    int *data;
};


int main()
{   
    int value = 100;
    struct Device dev;

    dev.device_id = 10;
    dev.data      = &value;

    printf("Device ID : %d\n", dev.device_id);
    printf("Data      : %d\n", *(dev.data));

    return 0;
}