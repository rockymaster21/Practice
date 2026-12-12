#include <stdio.h>

void hello(void)
{
	printf("Hello, Mallikharjun\n");
}


int main()
{
	void (*fp)(void) = hello;

	fp();

	return 0;
}
