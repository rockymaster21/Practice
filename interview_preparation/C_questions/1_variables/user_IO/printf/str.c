#include <stdio.h>


int main()
{
	while('\0')
	{
		printf("Hello\n"); // it doesn't print
	}
	
	while(NULL)
	{
		printf("Hero\n");  // it doesn't print
	}
	
	while(0)
	{
		printf("Hmmm\n");  // it doesn't print
	}

	while(-1)
	{
		printf("I am -ve number\n");
		break;
	}

	while(1)  // any +ve number
	{
		printf("I am +ve number\n");
		break;
	}

	//while(1);   // infinite loop
	
	int x = 0;
	while(x = 5)
	{
		printf("x is %d\n", x);
		break;
	}


	int i = 3;
	while(i--)
	{
		printf("i value %d\n", i);
	}

	printf("Hi\n");

	return 0;
}
