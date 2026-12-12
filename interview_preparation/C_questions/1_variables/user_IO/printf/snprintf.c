/**
 * @file snprintf.c
 * @author Mallikharjun
 * @brief 
 * @version 0.1
 * @date 2026-11-14
 * 
 * @copyright Copyright (c) 2026
 * 
 */

 /**
 * Important difference:
 *   - sprintf() does not know the destination buffer size.
 *   - snprintf() limits the number of characters written, including 
 *     the terminating null character.
 * 
 *  snprintf() is generally safer.
 */
#include <stdio.h>

int main()
{
    char buf[12];

    int a = 100;

    int ret = snprintf(buf, sizeof(buf), "Value = %d", a);

    printf("%s\n", buf);
    printf("Return value = %d\n", ret);

    return 0;
}