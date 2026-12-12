#ifndef __STR_H_
#define __STR_H_

/****************************
 * includes
 ****************************/
#include <stdint.h>

/* All string operations implementatin */
extern uint8_t my_strlen(const char *str);
extern int8_t my_strchr(const char *str, char ch);
extern char *my_strcpy(char dst[], const char *src);
extern char *my_strcat(char dst[], const char *src);
extern int8_t my_strstr(const char *sub_str, const char *src_str);
extern int32_t my_atoi(const char *str);
extern char *my_strrev(char str[]);

#endif /* __STR_H_ */
