#include <stdio.h>


void sort_arr(int *arr, size_t size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = i + 1; j < size; j++)
		{
			if (arr[i] > arr[j])
			{
				int temp  = arr[i];
				arr[i] 	  = arr[j];
				arr[j] 	  = temp;
			}
		}
	}
}

void print_arr(int *arr, size_t size)
{
	for (int i = 0; i < size; i++)
	{
		printf("arr[%d] - %d\n", i, arr[i]);
	}
}

int main()
{
	int arr[] = {3,1,2,4,7};
	size_t size = sizeof(arr)/sizeof(arr[0]);

	sort_arr(arr, size);

	print_arr(arr, size);
	return 0;
}
