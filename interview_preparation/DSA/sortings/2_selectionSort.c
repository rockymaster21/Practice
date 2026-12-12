#include <stdio.h>


void SelectionSort(int arr[], size_t num)
{
	for (int i = 0; i < num; i++) 
	{
		int min = i; // min value is the first element of main loop

		/* find the minimum value of index */
		for (int j = i; j < num; j++) {

			if (arr[j] < arr[min]) {
				min = j;    // updating the index of minimum value
			}
		}

		/* swap with min value */
		int temp  = arr[i];
		arr[i]    = arr[min];
		arr[min]  = temp;
	}
}


int main()
{
	int arr[] = {51,5,78,32,1,5};
	size_t arr_ele = sizeof(arr)/sizeof(arr[0]);

	/* call the selection sort */
	SelectionSort(arr, arr_ele);

	/* print the sorted elements */
	for (int i = 0; i < arr_ele; i++) {
		printf("arr[%d] = %d\n", i, arr[i]);
	}

	return 0;
}
