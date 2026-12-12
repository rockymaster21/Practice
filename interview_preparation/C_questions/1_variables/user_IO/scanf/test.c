#include <stdio.h>


int main()
{
	int x;

	while (scanf("%d", &x) != 1) 
	{
		int c;
		while ((c = getchar()) != '\n' && c != EOF)
			;
	}

	printf("Program Ended\n");

	return 0;
}

