#include <stdio.h>
#include <string.h>


int main()
{
	char name[100]; //= "Mallikharjun";

	char *start;
	char *end;

	char temp;

	printf("Enter the string: ");
	scanf("%99s", name);

	start = name;
	
	int a = 0;

	while (a < 12 )
	{
		printf("%c\n", name + a);
		a++;
	}
	
	end   = name + strlen(name) - 1;

	while(start < end) {
		temp 	= *start;
		*start 	= *end;
		*end 	= temp;

		start++;
		end--;
	}
	printf("Reversed string : %s\n", name);
	
	return 0;
}

