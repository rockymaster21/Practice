#include <stdio.h>


void func(int arr[10])
{
	printf("%zu\n", sizeof(arr));
}


int main()
{
	int arr[10] = {0};

	printf("%zu %zu\n", sizeof(arr), sizeof(*arr));

	func(arr);

	return 0;
}
