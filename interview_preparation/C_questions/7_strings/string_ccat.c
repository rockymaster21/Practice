#include <stdio.h>
#include <string.h>

char *my_strcat(char *full_name,const char *name)
{
	int idx = 0;
	// while(full_name[idx] != '\0')
	// {
	// 	idx++;
	// }

	idx = strlen(full_name);

	for (int i = 0; name[i] != 0; i++)
	{
		full_name[idx++] = name[i];
	}
	full_name[idx] = '\0';

	return full_name;
}

int main(void)
{
	char str[17] = "Mallikharjun";
	printf("full name: %s\n", my_strcat(str, " Goud"));
	return 0;
}
