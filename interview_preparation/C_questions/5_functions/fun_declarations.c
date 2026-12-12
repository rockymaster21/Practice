#include <stdio.h>

void arr_fun(int *arr, int size);
void arr_fun(int *arr, int size);     // multiple declaration of same function is accepted 
void arr_fun(int arr[10], int size);  // with same name functions also accepted
void arr_fun(int arr[20], int size);  // only adding the declaration without definition 
									  // also accepted

int main(int argc, const char* args[])
{
	int arr[] = {1,2,3,4,8,17,18,45,67};

	arr_fun(arr, sizeof(arr)/sizeof(arr[2]));

	return 0;
}


void arr_fun(int *arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		printf("arr[%d]- %d\n", i, *(arr + i));
	}

	return;
}

#if 0 // multiple definitions of same function is not allowed, even parameters are different 
void arr_fun(int arr[10], int size)
{
	for (int i = 0; i < size; i++)
	{
		printf("arr[%d]- %d\n", i, *(arr + i));
	}

	return;
}

void arr_fun(int arr[20], int size)
{
	for (int i = 0; i < size; i++)
	{
		printf("arr[%d]- %d\n", i, *(arr + i));
	}

	return;
}
#endif