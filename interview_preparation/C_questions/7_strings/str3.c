#include <stdio.h>
#include <string.h>


int main()
{
	char str[13];

	//str = "Mallikharjun";   X gives an error
	
	strcpy(str, "Mallikharjun");

	printf("String : %s\n", str);
	
	return 0;
}
