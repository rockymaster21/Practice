#include <stdio.h>
#include <stdlib.h>

void allocate_and_fill(int (**arr)[3], int rows)
{
	*arr = malloc(rows * sizeof(int[3]));
	
	for (int i = 0 ; i < rows; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			(*arr)[i][j] = i * 3 + j + 1;
		}
	}
}

void print_arr(int (*arr_ptr)[3], int rows)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("arr[%d][%d]= %d\n", i, j, *(*(arr_ptr + i) + j));
		}
	}
}

int main()
{
	int (*arr)[3] = NULL;
	int rows = 4;

	allocate_and_fill(&arr, rows);

	print_arr(arr, rows);

	free(arr);
	
	return 0;
}

