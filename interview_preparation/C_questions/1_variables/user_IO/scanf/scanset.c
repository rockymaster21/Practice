#include <stdio.h>

int main()
{
	char word[20];

	scanf("%19[a-zA-Z]", word);	// reads only letters, stops at first non-letter
	
	printf("given string %s\n", word);
	scanf("%19[^\n]", word);	// reads until newline (common for "read whole line" hack)
	printf("given string %s\n", word);
	scanf("%19[^,]", word);		// reads until a comma — useful for basic CSV parsing
	printf("given string %s\n", word);

	return 0;
}
