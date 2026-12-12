3. String conversion functions
These functions convert strings into numeric values.

|     Function	  |       Purpose
|-----------------|----------------------------------------|                      
|     atoi()	  |   String to integer                    |                      
|-----------------|----------------------------------------|                      
|     atol()	  |   String to long                       |
|-----------------|----------------------------------------|                      
|     atoll()	  |   String to long long                  |    
|-----------------|----------------------------------------|                      
|     atof()	  |   String to double                     | 
|-----------------|----------------------------------------|                      
|    strtol()	  |   String to long with error handling   |                   
|-----------------|----------------------------------------|                      
|   strtoul()	  |   String to unsigned long              |        
|-----------------|----------------------------------------|                      
|   strtoll()	  |   String to long long                  |    
|-----------------|----------------------------------------|                      
|   strtoull()	  |   String to unsigned long long         |             
|-----------------|----------------------------------------|                      
|   strtof()	  |   String to float                      |
|-----------------|----------------------------------------|                      
|   strtod()	  |   String to double                     | 
|-----------------|----------------------------------------|                      



    Function      |           Purpose
------------------|-------------------------------------------
    strlen()	  |      Find string length
------------------|-------------------------------------------
    strcpy()	  |      Copy string
------------------|-------------------------------------
    strncpy()	  |      Copy limited characters
------------------|-------------------------------------
    strcat()	  |      Concatenate strings
------------------|-------------------------------------
    strncat()	  |      Concatenate limited characters
------------------|-------------------------------------
    strcmp()	  |      Compare strings
------------------|-------------------------------------
    strncmp()	  |      Compare limited characters
------------------|-------------------------------------
    strchr()	  |      Find a character
------------------|-------------------------------------
    strrchr()	  |      Find last occurrence of a character
------------------|-------------------------------------
    strstr()	  |      Find substring
------------------|-------------------------------------
    strtok()	  |      Tokenize a string
------------------|-------------------------------------
    strspn()	  |      Count initial accepted characters
------------------|-------------------------------------
    strcspn()	  |      Count initial characters not in a set
------------------|-------------------------------------
    strpbrk()	  |      Find first matching character
------------------|-------------------------------------
    strdup()	  |      Duplicate a string (POSIX, not ISO C)
------------------|-------------------------------------
    memcpy()	  |      Copy memory
------------------|-------------------------------------
    memmove()	  |      Copy overlapping memory safely
------------------|-------------------------------------
    memset()	  |      Initialize memory
------------------|-------------------------------------
    memcmp()	  |      Compare memory
------------------|-------------------------------------

4. String manipulation functions
These functions are available in <string.h>.

Function	Purpose

strlen()	Find string length
strcpy()	Copy string
strncpy()	Copy limited characters
strcat()	Concatenate strings
strncat()	Concatenate limited characters
strcmp()	Compare strings
strncmp()	Compare limited characters
strchr()	Find a character
strrchr()	Find last occurrence of a character
strstr()	Find substring
strtok()	Tokenize a string
strspn()	Count initial accepted characters
strcspn()	Count initial characters not in a set
strpbrk()	Find first matching character
strdup()	Duplicate a string (POSIX, not ISO C)
memcpy()	Copy memory
memmove()	Copy overlapping memory safely
memset()	Initialize memory
memcmp()	Compare memory

5. Variadic functions
These are especially important for C interviews.

-----------------------------------------------------------
Function / Macro	|         Purpose
--------------------|--------------------------------------
va_list         	|    Holds variable arguments
va_start()	        |    Initializes argument processing
va_arg()	        |    Retrieves next argument
va_end()	        |    Ends argument processing
va_copy()	        |    Copies argument list
-----------------------------------------------------------
