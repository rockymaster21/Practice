#include <stdio.h>
#include <stdarg.h>

int max(int count, ...)
{
	va_list args;
	int max = 0;
	int val;

	va_start(args, count);

	for (int i = 0; i < count; i++)
	{
		val = va_arg(args, int);
		if(max < val)
		{
			max = val;
		}
	}

	va_end(args);

	return max;
}

int main()
{
	printf("max value is %d\n", max(4, 1,2,3,4));
	printf("max value is %d\n", max(6, 1,2,3,4,8,9));
	printf("max value is %d\n", max(8, 1,2,3,4,45,34,67,89));
	printf("max value is %d\n", max(10, 1,2,3,4,33,22,78,89,9,99));
	return 0;
}
