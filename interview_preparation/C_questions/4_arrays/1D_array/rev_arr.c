#include <stdio.h>

void rev_arr(int *arr, size_t size)
{
	for (int left = 0, right = (size - 1); left < right; left++, right--)
	{
		int temp   = arr[left];
		arr[left]  = arr[right];
		arr[right] = temp;
	}

	// Or

	int left 	= 0;
	int right 	= size - 1;

	while(left < right)
	{
		int temp 	= arr[left];
		arr[left] 	= arr[right];
		arr[right]	= temp;

		left++;
		right--;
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
	int arr[] = {1, 2, 3, 4, 5};

	size_t size = sizeof(arr)/sizeof(arr[0]);
	rev_arr(arr, size);

	print_arr(arr, size);

	return 0;
}
