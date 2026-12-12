
#include <stdio.h>

struct Device
{
    const int *ptr1;

    int *const ptr2;

    const volatile int *ptr3;

    volatile int *ptr4;

    const int *const ptr5;

    volatile int *const ptr6;

    int *volatile ptr7;

    const volatile int *const ptr8;
};

int main()
{
    int a = 10, b = 20;

    struct Device dev =
    {
        .ptr1 = &a,
        .ptr2 = &a,
        .ptr3 = &a,
        .ptr4 = &a,
        .ptr5 = &a,
        .ptr6 = &a,
        .ptr7 = &a,
        .ptr8 = &a
    };

    // Pointer can change
    dev.ptr1 = &b;

    // Data cannot change through pointer
    // *dev.ptr1 = 50;  // Error

    // Data can change
    *dev.ptr2 = 50;

    // Pointer cannot change
    // dev.ptr2 = &b;   // Error

    // Volatile data, read-only through pointer
    printf("%d\n", *dev.ptr3);

    // Volatile data can be modified
    *dev.ptr4 = 60;

    // Both pointer and data are const
    // dev.ptr5 = &b;   // Error
    // *dev.ptr5 = 70;  // Error

    // Constant pointer to volatile data
    *dev.ptr6 = 80;
    // dev.ptr6 = &b;   // Error

    // Volatile pointer to normal data
    dev.ptr7 = &b;
    *dev.ptr7 = 90;

    // Constant pointer to const volatile data
    printf("%d\n", *dev.ptr8);

    return 0;
}
