#include <stdio.h>


char *g_ptr = "globlaptr";    // we can access char by char but not modify
char g_str[] = "globalstring";


const char g_str1[] = "constglobalstr";

int main()
{
	const char str[] = "Mallikharjun";

	const char *ptr = "Arjungoud";

	char *ptr1 = "Arjungoud";

	//str[2] = '3';
	//str[2] = '4';

	//printf("String: %s\n", str);
	//printf("ptr: %s\n", ptr);

	/* for str event though it is const string we can change it
	 * */
	char *p = str;

	p[3] = '3';

	printf("%s\n", p);

	/* ptr */
	//ptr[3] = '3';

	//printf("ptr : %s\n", ptr);

	/* ptr1 */
	// ptr1[2] = '0';
	// printf("ptr : %s\n", ptr);
	
	/* globalvar */
	//g_ptr[3] = '3';

	//printf("global: %s\n", g_ptr);
	
	g_str[3] = '3';
	printf("gloval String : %s\n", g_str);


	char *p1 = g_str1;

	p1[3] = '3';
	printf("iconst gloval string : %s\n", p1);
	
	return 0;
}
