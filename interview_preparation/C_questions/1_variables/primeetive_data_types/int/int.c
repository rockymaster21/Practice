/***************************************************************************************************
 * Variable is a name of memory location, used to store value. variable inside the value can change
 * in program execution.
 *
 *  Variable --> memory location (memory address)
 *
 **************************************************************************************************/
#include <stdio.h>


int main(int argc, char *argv[])
{
    int val;            /* declaration -> only allocate the memory but memory not initialized */
    val = 10;           /* memory is initialized */
    printf("value: %d\n", val);

    /* change the variable value */
    val = 90;
    printf("value: %d\n", val);

    /* creating the variable */
    int val1 = 45;
    printf("value: %d\n", val1);

    return 0;
}