#include <stdio.h>


int main(void)
{
	// declare the two dimentional array
	int arr[2][5] = {{1,2,3,4,5},{6,7,8,9,10}}; 

	// declaration of pointer to array
	int (*ptr_to_array)[5];

	// Assigning address of 1st array to the pointer
	ptr_to_array = &arr[0]; // pointing to complete array
	
	for (int arr_number = 0; arr_number < 2; arr_number++)
	{
		printf("\n\narray number = %d\t ptr_to_array = %p\n", \
				arr_number, ptr_to_array);

		for (int arr_element = 0; arr_element < 5; arr_element++)
		{
			printf("element number = %d\t  Address = %p\t", \
					arr_element, (*ptr_to_array)+ arr_element);

			printf("value = %d\n", *((*ptr_to_array)+ arr_element));
		}
		// move pointer to second array
		ptr_to_array++;  // will move (5*sizeof(int)) = (5*4) = 20 bytes
	}

	return 0;
}
