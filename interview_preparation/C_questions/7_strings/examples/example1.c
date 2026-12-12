#include <stdio.h>
#include <string.h>


int main() {
	char str[100];

	printf("Enter the string to revrse: ");
	scanf("%99s", str);

	int a = 0;
	while(str[a] != '\0') 
	{
		printf("%p\n", str + a);
		printf("%c\n", *(str + a));
		a++;
	}	

	return 0;
}
