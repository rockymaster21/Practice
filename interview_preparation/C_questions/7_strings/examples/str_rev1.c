#include <stdio.h>
#include <string.h>

int main()
{
	char name[] = "Mallikharjun123";

	for (int i = 0; i < strlen(name)/2; i++) {
		char temp = *(name + i);

		int idx = strlen(name) - 1 - i;

		*(name + i) = *(name + idx);
		*(name + idx) = temp;
	}

	printf("Reversed : %s\n", name);
	return 0;
}
