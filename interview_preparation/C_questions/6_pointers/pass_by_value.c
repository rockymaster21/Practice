#include <stdio.h>
#include <stdlib.h>
#include <string.h>


/* pass by value */
void pass_by_value(char *p, size_t size)
{
	p = (char *)malloc(size);
	if (p) {
		strcpy(p, "Embedded");
	}
	printf("%s [%d]: %p\n", __func__, __LINE__, p);
	printf("%s [%d]: %s\n", __func__, __LINE__, p);
}


void pass_by_reference(char **p, size_t size)
{
	printf("%s: %p\n", __func__, p);

	*p = (char *)malloc(size);
	if (*p) {
		strcpy(*p, "Embedded");
	}

	printf("%s: %p\n",__func__ ,*p);
	printf("%s: %s\n",__func__ ,*p);
}

void pass_by_address(char *p)
{
	printf("%s: %p\n", __func__, p);
	printf("%s: %s\n", __func__, p);
	strcpy(p, "i am king");
}


int main()
{
	char *str = NULL;

	/* pass by value */
	printf("pass by value---------------------------\n");
	
	printf("Before fucntion call -----\n");
	printf("local ptr: %p\n", (void*)str);
	printf("value    : %s\n", str);

	pass_by_value(str, 16);
	
	if (str != NULL) {
		free(str);
	} else {
		printf("str is still NULL\n");
	}
	printf("After function call ------\n");
	printf("local ptr: %p\n", str);
	printf("value    : %s\n", str);

	/* pass by reference */
	printf("pass by value----------------------------\n");
	printf("Before fucntion call -----\n");
	printf("local ptr: %p\n", str);
	printf("value    : %s\n", str);
	
	pass_by_reference(&str, 16);
	
	printf("After function call ------\n");
	printf("local ptr: %p\n", str);
	printf("value    : %s\n", str);
	
	if (str != NULL) {
		free(str);
	} else {
		printf("str is still NULL\n");
	}

	printf("pass by address--------------------------\n");
	str = (char *)malloc(16);
	strcpy(str, "Already created");

	printf("Before fucntion call -----\n");
	printf("local ptr: %p\n", str);
	printf("value    : %s\n", str);
	
	printf("calling the pass_by_addr function....\n");
	pass_by_address(str);

	printf("After function call ------\n");
	printf("local ptr: %p\n", str);
	printf("value    : %s\n", str);

	return 0;
}
