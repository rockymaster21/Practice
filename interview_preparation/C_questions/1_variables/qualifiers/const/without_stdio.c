/**
 *  without including the stdio.h header execute the following command
 *  
 *  This will achieve by followig steps
 *  	- find the stdio.h header in your PC/laptop
 *  	- $ find <root i.e /> -iname "<file/folder name i.e stdio.h>"    // eg:  $ find /user/ -iname "stdio.h"
 *  	- open stdio.h file and find the printf function prototype and copied into here.
 *	- now save and exit
 *	- compile and run code it will run successfully , why because in preprocessing 
 *	  stage also copying all the function prototypes in the header file into
 *	  this source file 
 */

extern int printf (const char *__restrict __format, ...);

int main()
{
	int var  = 13;

	printf("The variable value: %d\n", var);
	return 0;
}

