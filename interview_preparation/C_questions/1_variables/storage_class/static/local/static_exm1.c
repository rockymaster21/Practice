#include <stdio.h>

int *func() {
    // create and retrun static variable
    static int local_var  = 123;
    return &local_var;
}

int main()
{
    printf("value: %d\n",*func());  /* function returns the int* so *func() used */
    return 0;
}
