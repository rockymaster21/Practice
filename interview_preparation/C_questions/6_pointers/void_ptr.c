#include <stdio.h>

int main()
{
    // int data and pointer
    int a = 90;
    int *ptr = &a;
    
    // char data and pointer
    char ch = 'M';
    char *c_ptr = &ch;

    // float data and pointer
    float f = 12.23456;
    float *f_ptr = &f;

    // double data and pointer
    double d = 123.123456789;
    double *d_ptr = &d;

    // generic pointer
    void *generic_ptr;

    generic_ptr = ptr;
    printf("int value : %d\n", *((int *)generic_ptr));

    generic_ptr = c_ptr;
    printf("char value : %c\n", *(char *)generic_ptr);

    generic_ptr = f_ptr;
    printf("float value : %f\n", *((float *)generic_ptr));

    generic_ptr = d_ptr;
    printf("double value : %.10f\n", *((double *)generic_ptr));

    return 0;
}