#include <iostream>


/* Flower brackets are used only on initialization */
int main()
{
    int var {100};
    int var1 {250};
    int *ptr2;

    int *ptr {&var};
    printf("value: %d | varible addr: %p | ptr addr: %p | value in ptr: %d\n",var,&var,ptr,*ptr);
    ptr = &var1;
    printf("value: %d | varible addr: %p | ptr addr: %p | value in ptr: %d\n",var1,&var1,ptr,*ptr);
    ptr2 = ptr;
    printf("value: %d | varible addr: %p | ptr addr: %p | value in ptr: %d\n",var1,&var1,ptr2,*ptr2);

    return 0;
}