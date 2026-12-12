#include <stdio.h>

struct Device
{
    const int device_id;
    // static int count;   // Compilation error
    // register int counter;  // Compilation error
    int status;
};

int main()
{
    struct Device dev = {101, 1};
    const struct Device dev1 = {102, 2};
    static struct Device dev2 = {103, 3};

    printf("Device ID : %d\n", dev.device_id);

    dev.status = 0; // Allowed

    // dev.device_id = 200; // Error

    return 0;
}