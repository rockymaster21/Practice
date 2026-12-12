#include <stdio.h>
#include <stdlib.h>


int main()
{
	int arr[5] = {2 , 3, 1, 5, 4};

	
	for (int i = 0; i < 5; i++)
	{
		for (int j = i + 1; j < 5; j++)
		{
			if (arr[j] < arr[i])
			{
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}

	for (int i = 0; i < 5; i++)
	{
		printf("arr[%d] - %d\n", i, arr[i]);
	}

	return 0;
}
