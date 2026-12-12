/**
 *
 *
 *
 */
#include <stdio.h>


int main()
{
	int arr[5] = {1, 2, 3, 4, 5};
	
	int *ptr = arr;   // arr equalent to ( arr / &arr[0])
	for (int i = 0 ; i < 5; i++)
	{
		//printf("%d\n", arr[i]);		// arr is a constant pointer 
		

		//printf("%d\n", *(arr + i));		// arr[i]  is eaqualent to *(arr + i)
		//
		// i = 0, arr addr = 2000
		// 	*(2000 + 0) => *(2000)  =>  1   
		// 	*(2000 + 1) => *(2004)  =>  2	=====> (2000 + 1 * sizeof(int))
		// 	*(2000 + 2) => *(2008)  =>  3
		// 	*(2000 + 3) => *(2012)  =>  4
		// 	*(2000 + 4) => *(2016)  =>  5
		

		 //printf("%d\n", *ptr++);		// it is equalent to *(ptr + i)			
		printf("%d\n", *(ptr + i));
	}

	printf("address of main: %p\n", main);

	return 0;
}

