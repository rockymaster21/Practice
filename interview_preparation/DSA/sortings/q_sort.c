#include <stdio.h>
#include <stdlib.h>

// Comparator function for ascending order
int compare_ints(const void *a, const void *b)
{
	int arg1 = *(const int *)a;
	int arg2 = *(const int *)b;

	if (arg1 < arg2)  return -1;
	if (arg1 > arg2)  return 1;

	return 0;
}

int main()
{
	int arr[] = {40, -10, 30, -50, 20};
	int n = sizeof(arr)/sizeof(arr[0]);

	// qsort(array, element_count, element_size, comparator)
	qsort(arr, n, sizeof(int), compare_ints);

	printf("Sorted array using qsort(): ");
	for (int i = 0; i  < n; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");

	return 0;
}
