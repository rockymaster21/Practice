#include <stdio.h>



char *my_strstr(const char *src, const char *sub)
{
	if (src == NULL || sub == NULL) {
		perror("NULL pointer");
		return NULL;
	}

	int i = 0;
	int j = 0;

	while(src[i] != '\0')
	{
		j = 0;

		while(src[i + j] == sub[j] && sub[j] != '\0') {
			j++;
		}

		if (sub[j] == '\0')
		{
			return sub;
		}

		i++;
	}

	return NULL;
}


int main()
{
	char *src = "I am the king of embedded";
	char *sub = "kng";

	char *res = my_strstr(src,sub);

	if (res == NULL)
	{
		printf("sub string is not found\n");
	}
	else
	{
		printf("sub string is found\n");
	}

	return 0;
}

