#include <stdio.h>
#include  <string.h>

/* internal definaton of dublicate string(strdup)*/
char *strdup(const char *src) {
    char *dst = malloc(strlen (src) + 1);  // Space for length plus nul
    if (dst == NULL) return NULL;          // No memory
    strcpy(dst, src);                      // Copy the characters
    return dst;                            // Return the new string
}
//     OR
/* it is bit faster than above i.e
strcpy insted memcpy*/
char * strdup(const char * s)
{
  size_t len = 1+strlen(s);
  char *p = malloc(len);

  return p ? memcpy(p, s, len) : (errno = ENOMEM, NULL);
}

int main()
{
    char *str =  strdup("I am Mallikharjun");
    str[0] = 'P';
    printf("%s\n",str);
    str = strdup("I am Mallikharjun Goud");
    printf("%s\n",str);    
}
