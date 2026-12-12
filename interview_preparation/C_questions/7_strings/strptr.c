#include <stdio.h>


int main()
{
	char *ptr = "Mallikharjun";

	printf("String : %s\n", ptr);

	for (int i = 0; ptr[i] != '\0'; i++) {
		printf("ptr[%d] = %c\n", i, ptr[i]);
	}

	char *p = ptr;

	while(*p != '\0') {
		printf("%c", *(p++));
	}

	printf("\n");

	p = ptr;

	while(*p != '\0') {
		printf("%c", *p++);
	}

	printf("\n");

	//ptr[2] = '3'; // this will give an segmentation fault

	//printf("String : %s\n", ptr);

	char str[]  = "Arjun";

	str[3] = '3';

	printf("string : %s\n", str);

	return 0;
}
