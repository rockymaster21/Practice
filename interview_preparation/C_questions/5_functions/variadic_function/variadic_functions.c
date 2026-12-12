/**
 * A variadic function is a function that accepts a variable number of arguments.
 *
 *
 * Syntax
 * A variadic function always has:
 * 	At least one fixed parameter
 * 	An ellipsis ... indicating variable arguments
 *
 *   return_type function_name(type fixed_arg, ...);
 *
 *   Why is fixed parameter needed? Because the function must know how many arguments follow.
 */

#include <stdio.h>
#include <stdarg.h>


int sum(int count, ...)
{
	va_list args;
	int total = 0;

	va_start(args, count);

	for (int i = 0; i < count; i++) {
		total += va_arg(args, int);
	}

	va_end(args);

	return total;
}

int main()
{
	printf("sum is %d\n", sum(3,  4,5,6));
	printf("sum is %d\n", sum(4,  4,5,6,7));
	printf("sum is %d\n", sum(5,  4,5,6,7,8));
	printf("sum is %d\n", sum(10, 4,5,6,7,8,9,10,11,12,13));
	return 0;
}
