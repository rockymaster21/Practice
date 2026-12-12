#include <stdio.h>

char *my_str(char full_name[], const char *name)
{
	int idx = 0;
	while(name[idx]!= '\0')
	{
		full_name[idx] = name[idx];
		idx++;
	}
	full_name[idx]  = '\0';

	return full_name;
}

int main()
{
	char *str;

	printf("final string: %s\n", my_str(str, "Mallikharjun"));
	return 0;
}
