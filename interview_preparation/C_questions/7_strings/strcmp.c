#include <stdio.h>

int my_strcmp(const char *str1, const char *str2)
{
	while (*str1 != '\0' && *str2 != '\0')
	{
		if (*str1 != *str2)
		{
			return *str1 - *str2;
		}

		str1++;
		str2++;
	}

	return (*str1 - *str2);
}

int main()
{
	char *str1 = "Arjun";
	char *str2 = "Ariun";

	int res = my_strcmp(str1, str2);

	if (res == 0)
	{
		printf("both the strings are same\n");
	}
	else if (res < 0)
	{
		printf("str1 comes before str2\n");
	}
	else
	{
		printf("str1 comes after str2\n");
	}
	
	return 0;
}
