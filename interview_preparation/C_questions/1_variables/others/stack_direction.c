#include <stdio.h>


int main()
{	
	char name[2];
	
	// Here we are checking the address increament
	if((&name[1] - &name[0]) < 0)   // 1000 - 1004 => (-4 < 0)  -> down stack
	{
		printf("Down Stack\n");
	}
	else
	{
		printf("UP Stack\n");
	}

	return 0;
}

