#include <stdio.h>


int main()
{
	char name[] = "Hello";

	for (int i = 0; name[i] != '\0'; i++) {
		printf("name[%d] = %c\n", i , name[i]);
	}

	return 0;
}
