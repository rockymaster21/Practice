#include <stdio.h>
#include <unistd.h> // for usage of fork() system call

int main()
{
	printf("Before fork\n");

	fork();
	fork();
	fork(); // 2^3 times the follwing print will printed 

	printf("After fork\n"); // 2^3 times it will print

	return 0;
}
