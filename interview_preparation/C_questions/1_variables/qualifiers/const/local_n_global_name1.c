#include <stdio.h>

int value = 100;

void display(void)
{
    int *global_ptr = &value;  // Refers to global value
    int value = 200;           // Local variable

    printf("Local value  = %d\n", value);
    printf("Global value = %d\n", *global_ptr);
}

int main(void)
{
    display();
    return 0;
}