#include <stdio.h>


void say_hello(void)
{
	printf("Hello world");
}


int main()
{
	int (*fp)(int, int);

	if (fp == NULL)
	{
		printf("Hello\n");
	}
	else
	{
		printf("world\n");
	}

//	fp();
	
	return 0;
}
