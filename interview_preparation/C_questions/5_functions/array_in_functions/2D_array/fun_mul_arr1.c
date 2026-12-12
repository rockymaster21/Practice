#include <stdio.h>

void arr_fun(int (*arr)[3], int rows)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("arr[%d][%d]= %d\n", i, j, *(*(arr + i) + j));
			printf("arr[%d][%d]= %d\n", i, j, arr[i][j]);
			
		}
		printf("--------------------\n");
	}
}

int main()
{
	int arr[][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}};

	arr_fun(arr, sizeof(arr)/sizeof(arr[0]));
	return 0;
}
