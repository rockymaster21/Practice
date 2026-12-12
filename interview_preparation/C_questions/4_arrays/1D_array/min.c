#include <stdio.h>

int main()
{
	int a[5]  = {11, 2, 5, 6, 3};
	int min   = a[0];

	for (int i = 0; i < 5; i++)
	{
		if (a[i] < min)		
				min = a[i];
	}

	printf("min value is : %d\n", min);
	
	return 0;
}	
