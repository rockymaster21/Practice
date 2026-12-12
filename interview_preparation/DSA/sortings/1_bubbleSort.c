#include <stdio.h>

/* Sorting algorithm */
void bubbleSort(int arr[], int size)
{	
	for (int i = 0; i < size; i++)
	{
		int swapped = 0;

		for (int j = 0; j < size - i - 1; j++) {
			/* check the element with a next element */
			if (arr[j] > arr[j + 1]) {
				int temp     = arr[j];
				arr[j]       = arr[j + 1];
				arr[j + 1]   = temp;
				
				swapped = 1; // for swapping is happening or not  i.e each loop atleast 
					     // one swap should be happen otherwise loop will terminated
			}
		}

		/* check the swap action is done or not */
		if (swapped == 0) {
			break;
		}
	}
}


int main()
{	
	/* array declaration */
	int arr[] = {18,12,34,13,2};
	size_t arr_ele = sizeof(arr)/sizeof(arr[0]);
	
	/* calling the bubble sort algorithm */
	bubbleSort(arr, arr_ele);

	/* print the elements */
	for (int i = 0; i < arr_ele; i++) {
		printf("arr[%d] = %d\n", i, arr[i]);
	}
	
	return 0;
}
