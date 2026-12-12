#include <stdio.h>

char *my_strcpy(char *dest, const char *src) 
{
	if (dest == NULL || src == NULL)
	{
		printf("memory error\n");
		return NULL;
	}

	int i = 0;

	while(src[i] != '\0') {
		dest[i] = src[i];
		i++;
	}

	dest[i] = '\0';
	
	return dest;
}

char *my_strcpy_ptr(char *dest, const char *src)
{
	char *original_dest = dest;

	if (dest == NULL || src == NULL) 
	{
		perror("NULL ptr\n");
		return NULL;
	}

	while(*src != '\0')
	{
		*dest = *src;

		src++;
		dest++;
	}

	return original_dest;
}


int main()
{
	//char name[] = "Mallikharjun";
	//char res[13];
	char *res;
	char *name;
	
	my_strcpy(res, name);

	printf("result : %s\n", res);

	return 0;
}
