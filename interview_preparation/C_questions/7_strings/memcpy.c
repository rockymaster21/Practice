#include <stdio.h>
#include <stdint.h>
#include <string.h>


void *my_memcpy(void *dest, const void *src, size_t n)
{
	if (dest == NULL || src == NULL) {
		perror("NULL pointer");
		return NULL;
	}

	uint8_t *dest_f = (uint8_t *)dest;
	const uint8_t *src_f  = (const uint8_t *)src;

	for (int i = 0; i < n; i++) {
		dest_f[i] = src_f[i];
	}

	return dest;
}

void fill_arr(int* arr, size_t n)
{
	for (int i = 0; i < n; i++)
	{
		arr[i] = (i % 25) + 1;
	}

	printf("data filled successfully\n");
}

void printInfo(int *arr, size_t n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", arr[i]);
	}

	printf("\n");
}
	
int main()
{
	int arr[256];
	int d_arr[256];

	fill_arr(arr, sizeof(arr)/sizeof(arr[0]));
	
	my_memcpy(d_arr, arr, sizeof(arr));
	printInfo(d_arr, sizeof(d_arr)/sizeof(d_arr[0]));

	return 0;
}
