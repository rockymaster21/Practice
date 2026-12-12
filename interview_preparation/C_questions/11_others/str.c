#include <stdio.h>


int main()
{
	char str[] = "hello";

	char *p = str;

	printf("%c %c %c\n", *p, *p++, *(p++));

	return 0;
}
