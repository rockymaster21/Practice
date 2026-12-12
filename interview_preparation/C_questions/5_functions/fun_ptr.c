#include <stdio.h>
#include <stdlib.h>

static int val0 = 10, val1 = 20, val2 = 30, val3 = 40;
static int *global_ptr_arr[4] =  {&val0, &val1, &val2, &val3};

int print_sensor_reading(void *ctx) {
	int *sensor_id = (int *)ctx;
	printf("[Callback] Reading sensor data from sensor ID: %d\n", *sensor_id);
	
	return 1;
}

int *(*func(int (*cb)(void*), void* ctx))[4] {
	// 1. Execute the callback using the contex
	if (cb != NULL) {
		cb(ctx);
	}
	
	// 2. Return a pointer to an arrayof 4 int pointers
	return &global_ptr_arr;
}

int main()
{
	int sensor_id = 42;

	// call the function
	// return type is: pointer to an array of 4 int pointers
	int *(*result)[4] = func(print_sensor_reading, &sensor_id);

	// Access elements
	// (*result)       -> dereferences to the array 'int *[4]'
	// (*result)[i]    -> gets the i^th 'int *' pointer
	// *(*result)[i]   -> gets the actual integer value
	printf("\nValues pointed to by the return array:\n");
	for (int i  = 0; i < 4; i++) {
		printf("Index %d: value: %d (address = %p)\n", i, *(*result)[i], (void *)(*result)[i]);
	}

	return 0;
}
	
