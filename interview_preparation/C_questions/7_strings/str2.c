#include <stdio.h>
#include <string.h>

int main()
{
	char str[] = "Embedded";

	printf("String = %s\n", str);
	printf("String size is using sizeof %ld\n", sizeof(str));
	printf("String size is using strlen %ld\n", strlen(str));

	for (int i = 0; str[i] != '\0' ; i++) 
	{
		printf("str[%d] = %c\n" , i, str[i]);
	}

	printf("\n");
	
	return 0;
}

