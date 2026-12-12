#include "str.h"
#include <stddef.h>
#include <string.h>
#include <stdio.h>

/**
 * function for find string length
 */
uint8_t my_strlen(const char *str)
{
	if (str == NULL)
		return 0;

	uint8_t len;
	for (len = 0; str[len] != '\0'; len++);
	
	return len;
}


/**
 *  it will find the given char index in the str
 */
int8_t my_strchr(const char *str, char ch)
{
	if (str == NULL)
			return 0;
	for(int i = 0; str[i] != '\0'; i++)
	{
		if (str[i] == ch)
		{
			return i;
		}
	}
	return -1;
}

/**
 *  string copy from one string to another string
 */
char *my_strcpy(char dst[], const char *src)
{
	if (src == NULL)
		return NULL;

	int idx = 0;
	while(src[idx] != '\0')
	{
		dst[idx] = src[idx];
		idx++;
	}

	dst[idx] = '\0';
	
	return dst;
}

/**
 *  string concatenation for source string
 */

char *my_strcat(char dst[], const char *src)
{
	if (src == NULL)
		return NULL;
	
	printf("%s\n",dst);
	int idx = 0;
	while(dst[idx] != '\0')
	{
		idx++;
	}
	printf("idx: %d\n", idx);	
	for (int i = 0; src[i] != '\0'; i++)
	{
		dst[idx++] = src[i];
	}
	dst[idx] = '\0';

	return dst;
}

/**
 * find string within the sub string
 */
int8_t my_strstr(const char *sub_str, const char *src_str)
{
	if (src_str == NULL || sub_str == NULL)
		return -2;
	int idx = 0;
	
	for (int i = 0; src_str[i] != '\0'; i++)
	{	
		if (idx == strlen(sub_str))  break;
		idx =((src_str[i] == sub_str[idx])? (idx + 1) : 0);
	}
	
	return (idx == strlen(sub_str))? 0 : -1;
}
/**
 * reverse the string 
 */
char *my_strrev(char str[])
{
	if (str == NULL)
		return NULL;

	char temp;

	for (int i = 0, j = strlen(str) - 1; i < j ; i++,j--)
	{
		temp = str[i];
		str[i] = str[j];
		str[j] = temp;
	}

	return str;
}

/**
 * any value to integer
 */
int32_t my_atoi(const char *str)
{
	int sign = 1;
	int result = 0;

	if (str == NULL)
		return -1;

	while (*str ==  ' ' || *str == '\t' || *str == '\n')
	{
		str++;
	}

	if (*str == '-')
	{
		sign = -1;
		str++;
	}
	else if (*str == '+')
	{
		str++;
	}

	while(*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');   // remember this logic
	       	str++;	
	}

	return sign * result;
}


 
