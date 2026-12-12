#include <stdio.h>


int main()
{
	char buf[10];
	char buf1[10];

	scanf("%9s", buf);  // max 9 chars + null terminator = fits exactly in buf[10]

	printf("given string : %s\n", buf);


	scanf("%s\n", buf1);
	printf("given string : %s\n", buf);

	return 0;
}

