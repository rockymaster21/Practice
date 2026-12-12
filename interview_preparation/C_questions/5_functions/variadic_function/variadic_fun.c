#include <stdio.h>
#include <stdarg.h>

/**
 * @brief 
 *          Variadic function : 
 *          first part  : `argument count`(first argument) and 
 *          second part :  all arguments(remaining all arguments)  (...)ellipsis
 * 
 *  Step 1: va_list args;
 *       Declares a variable used to access the extra arguments.
 *   Step 2: va_start(args, count);
 *       Initializes argument access. Here, count is the last named parameter before ....
 *   Step 3: va_arg(args, int);
 *       Retrieves the next argument as an int. Each call advances to the next argument.
 *   For example:
 *       total += va_arg(args, int);
 *
 *       - First iteration: retrieves 10
 *       - Second iteration: retrieves 20
 *       - Third iteration: retrieves 30
 *   Step 4: va_end(args);
 *       Completes the processing of the variable arguments.
 *   
 *   Important: C does not automatically tell the function how many extra arguments were passed. 
 *   In this example, count tells the function how many arguments to read.
 *
 * @param arg_count 
 * @param ... 
 * @return int 
 */
int sum(int arg_count, ...) {
    va_list args;
    va_start(args, arg_count);

    int sum = 0;

    for (int i = 0; i < arg_count; i++) {
        sum += va_arg(args,int);
    }

    va_end(args);

    return sum;
}

int main()
{
    // first argument is the argument count and arguments
    printf("Sum of variables : %d\n", sum(3, 3,4,5)); 
    printf("Sum of variables : %d\n", sum(5, 11,52,63,94,45));
    printf("Sum of variables : %d\n", sum(7, 61,57,78,49,101,67,99));

    return 0;
}