#include <stdio.h>



int find_substring(const char str[], const char sub[])
{
	int i, j;

	for (i = 0; str[i] != '\0'; i++)
	{
		for (j = 0; sub[j] != '\0'; j++)
		{
			if (str[i + j] != sub[j])
				break;
		}
		if (sub[j] == '\0')
			return 1;
	}

	return -1;
}

int main()
{
	char *str = "Mallikharjun";
	char *sub = "arjun";

	int res = find_substring(str, sub);

	if (res == 1)
	{
		printf("sub string is exit in the string\n");
	}
	else
	{
		printf("sub string is not find\n");
	}

	return 0;
}


