/*
1. What is a file in C?
A file is a collection of data stored permanently in secondary storage (HDD, SSD, etc.).

C provides a structure called FILE to handle files.


It is available in:
#include <stdio.h>


To access a file, we use a FILE pointer.
FILE *fp;


Here:
- FILE is a predefined structure.
- fp is a pointer to the file structure.
- It maintains information about the opened file, including its current position and buffering state.


2. File opening – fopen()
The fopen() function is used to open or create a file.

Syntax:
FILE *fopen(const char *filename, const char *mode);

File opening modes
----------------------
Mode	Description
----------------------------------------------------
"r"	    Open file for reading. File must exist.
"w"	    Open for writing. Creates or truncates file.
"a"	    Open for appending. Creates if not present.
"r+"	Read and write. File must exist.
"w+"	Read and write. Creates or truncates file.
"a+"	Read and append. Creates if not present.

Binary file modes
------------------
Mode	Description
-----------------------------------------------
"rb"	Read binary file
"wb"	Write binary file
"ab"	Append binary file
"rb+"	Read and write binary file
"wb+"	Read and write, truncate binary file
"ab+"	Read and append binary file

3. Writing data into a file
A. fprintf()
Writes formatted data into a file.

Syntax:
fprintf(FILE *fp, "format", variables);

B. fputc()
Writes a single character into a file.

Syntax:
fputc(character, fp);

C. fputs()
Writes a string into a file.

Syntax:
fputs(string, fp);


Function	Purpose
fprintf()	Writes formatted data
fputc()	    Writes one character
fputs()	    Writes a string
fwrite()	Writes binary data

4. Reading data from a file
Similarly, C provides different functions to read data.

A. fscanf()
Reads formatted data from a file.

Syntax:
fscanf(FILE *fp, "format", &variables);

B. fgetc()
Reads a single character from a file.

Syntax:
int ch = fgetc(fp);

C. fgets()
Reads a line or a specified number of characters from a file.

Syntax:
fgets(buffer, size, fp);

fscanf() reads according to a specified format.



fgets() reads a line or a limited number of characters.
fgets() is generally safer for reading text lines containing spaces.

*/

/***
 * Practical Observations :
 * 
 * w : it create and write the content into file, if run multiple times the data will overwrite i.e alway data is start from file initial position only
 *  
 * w+ : same as w mode, and read the content what we ariten in the file
 * 
 * 
 * 
 * 
 */

 /***
  * C provides three important file positioning functions:
1. fseek() – Move the file pointer.
2. ftell() – Get the current file position.
3. rewind() – Move the file pointer to the beginning.
  
fseek() – Move the file pointer
The fseek() function moves the file position indicator to a specified location.

Syntax:
int fseek(FILE *fp, long int offset, int whence);


Parameters:
Parameter	Description
fp	File pointer
offset	Number of positions to move
whence	Reference position

There are three reference positions.
Constant	Meaning
SEEK_SET	Beginning of file
SEEK_CUR	Current file position
SEEK_END	End of file


"r+b" == "rb+"
"w+b" == "wb+"
"a+b" == "ab+"

*/