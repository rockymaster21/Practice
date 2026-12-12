#include <stdio.h>

int arr_fun(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		printf("arr[%d]- %d\n", i, arr[i]);
		printf("%d[arr]- %d\n", i, i[arr]);
		printf("arr[%d]- %d\n", i, *(arr + i));
		printf("arr[%d]- %d\n", i, *(i + arr));
		printf("---------------\n");
	}
}


int main(int argc, const char* argv[])
{
	int arr[] = {1,2,3,4,5,6,7,8,9,10};

	arr_fun(arr, sizeof(arr)/sizeof(arr[0]));

	return 0;
}
