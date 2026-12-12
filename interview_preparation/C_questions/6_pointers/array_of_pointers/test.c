#include <stdio.h>


int main()
{
	int arr[5] = {1,2,3,4,5};

	int *arr_of_ptr[5];

	// assign value to array of pointers
	for (int i = 0; i < 5; i++)
	{
		arr_of_ptr[i] = &arr[i];
	}

	//Accesing value from array of pointer
	for (int i = 0; i < 5; i++)
	{
		printf("arr_of_ptr[%d] : %p    arr_of_ptr[%d] : [%d]\n"\
					, i, arr_of_ptr[i], i, *arr_of_ptr[i]);
	}

	return 0;
}
