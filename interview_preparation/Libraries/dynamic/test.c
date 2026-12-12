#include <stdio.h>
#include "str.h"

int main(void)
{
	char name[12];
	char name1[17] = "Mallikhrjun";
	char name2[] = " Goud";

	printf("string len:			 %d\n", my_strlen("Mallikharjun"));
	printf("string char index:		 %d\n", my_strchr("Mallikharjun", 'k'));
	printf("string copy:		 	 %s\n", my_strcpy(name, "Mallikharjun"));
	printf("string concate:		 	 %s\n", my_strcat(name1, name2));
	printf("string string in sub string: 	 %d\n", my_strstr("kha", "Mallikharjun"));
	printf("string any to integer: 		 %d\n", my_atoi("123456789"));
	printf("string reverse string: 		 %s\n", my_strrev(name));

	return 0;
}
