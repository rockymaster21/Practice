#include <stdio.h>
#include <stdarg.h>


int print(const char *fmt, ...)
{
	va_list list;

	va_start(list ,fmt);

	while(*fmt)
	{
		if (*fmt == '%')
		{
			fmt++;
			
			switch(*fmt)
			{
				case 'd':
					{
						int num = va_arg(list, int);
						printf("%d", num);
						break;
					}
				case 'c':
					{
						char ch = (char)va_arg(list, int);
						printf("%c", ch);
						break;
					}
				case 's':
					{
						char *str = va_arg(list , char *);
						printf("%s", str);
						break;
					}
			}
		}
		else
		{
			putchar(*fmt);
		}

		fmt++;
	}
	va_end(list);
}


int main()
{
	print("%d %c %s\n", 1234, 'M', "Arjun");

	return 0;
}
