#include <stdio.h>

int main()
{
	int i = 0;	// index declaration should be outside

	while(i < 10)	// condition check
	{	
		printf("%d\n", i+1);
		i++;	// increament
	}

	return 0;
}
