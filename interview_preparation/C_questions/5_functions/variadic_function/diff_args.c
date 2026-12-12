#include <stdio.h>
#include <stdarg.h>


void print(int num_args, ...)
{
	va_list args;

	va_start(args, num_args);

	for (int i = 0; i < num_args; i++)
	{
		printf("%c\n", (char)va_arg(args, int));
	}

	va_end(args);
}

int main()
{
	print(3, 'M','K','G');
	return 0;
}


