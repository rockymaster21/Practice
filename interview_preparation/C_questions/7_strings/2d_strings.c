#include <stdio.h>
#include <string.h>

int main()
{
	char names[4][10] = {
		"Hello",
		"world",
		"Arjun",
		"linux"
	};
	
	for (int i = 0; i < 4; i++) {
		printf("%s\n", names[i]);
	}

	for (int i = 0; i < 4; i++) {
		printf("Enter the name for %d: ", i + 1);
		scanf("%s", names[i]);
	}

	for (int i = 0; i < 4; i++) {
		printf("%s\n", names[i]);
	}

	strcpy(names[0], "Arjun");
	strcpy(names[1], "goud143");
	strcpy(names[2], "Pullaih");
	strcpy(names[3], "peddaGoud");

	for (int i = 0; i < 4; i++) {
		printf("%s\n", names[i]);
	}

	return 0;
}
