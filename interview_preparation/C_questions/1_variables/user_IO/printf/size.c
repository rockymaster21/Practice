#include <stdio.h>
#include <stdint.h>


int main(){

	int a = 100;
	size_t  s = sizeof(a);

	// correct and works for all platforms
	printf("size_t print using %%zu: %zu\n", s);
	printf("size_t print using %%lu: %lu\n", s);

	// difference
	size_t n = SIZE_MAX;      // 18446744073709551615 (all bits set, 64-bit)
	printf("using %%ld: %ld\n", n);        // prints -1  <- reinterpreted as negative!
	printf("using %%lu: %lu\n", n);        // prints 18446744073709551615  <- correct
	return 0;
}
