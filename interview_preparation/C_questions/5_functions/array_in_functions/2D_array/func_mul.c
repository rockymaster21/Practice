#include <stdio.h>
#include <stdlib.h>

void func_arr(int **arr, int rows, int columns)
{
	printf("Inside the func_arr\n");
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < columns; j++)
		{
			printf("arr[%d][%d]= %d\n", i, j, arr[i][j]);
			printf("arr[%d][%d]= %d\n", i, j, *(*(arr + i) + j));
		}
	}
}

int main()
{
	int rows = 4, columns = 3;

	int **arr = malloc(rows * sizeof(int *));

	int values[4][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
	
	for (int i = 0; i < rows; i++)
	{
		arr[i] = malloc(columns * sizeof(int));
		for (int j = 0; j < columns; j++)
		{
			arr[i][j] = values[i][j];
		}
	}
	
	func_arr(arr, rows, columns);

	//cleanup
	for (int i = 0; i < rows; i++)
	 free(arr[i]);

	free(arr);

	return 0;
}
