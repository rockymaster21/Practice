#include <stdio.h>

struct Device
{
    const int *ptr1;

    int *const ptr2;

    const volatile int *ptr3;

    volatile int *ptr4;
};

int main()
{
    int a = 10;
    int b = 20;
    int c = 30;
    int d = 40;

    struct Device dev =
    {
        .ptr1 = &a,
        .ptr2 = &b,
        .ptr3 = &c,
        .ptr4 = &d
    };

    // 1. const int *ptr1
    printf("ptr1 value: %d\n", *dev.ptr1);

    dev.ptr1 = &b;       // Allowed: pointer can change

    // *dev.ptr1 = 50;   // Not allowed: data is const

    // 2. int *const ptr2
    printf("ptr2 value: %d\n", *dev.ptr2);

    *dev.ptr2 = 60;      // Allowed: data can change

    // dev.ptr2 = &a;    // Not allowed: pointer is const

    // 3. const volatile int *ptr3
    printf("ptr3 value: %d\n", *dev.ptr3);

    dev.ptr3 = &d;       // Allowed: pointer can change

    // *dev.ptr3 = 70;   // Not allowed: data is const

    // 4. volatile int *ptr4
    printf("ptr4 value: %d\n", *dev.ptr4);

    *dev.ptr4 = 80;      // Allowed: data can change

    dev.ptr4 = &a;       // Allowed: pointer can change

    printf("\nAfter modifications:\n");

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("d = %d\n", d);

    return 0;
}
