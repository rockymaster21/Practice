#include <stdio.h>

/***
 * macro's
 */
#define LOG_INFO(fmt, ...) \
    printf("[INFO] " fmt, ##__VA_ARGS__)

#define LOG_WARNING(fmt, ...) \
    printf("[WARNING] " fmt, ##__VA_ARGS__)

#define LOG_ERROR(fmt, ...) \
    printf("[ERROR] " fmt, ##__VA_ARGS__)  //  ## remove the ',' in this macro

#define LOG_ERROR2(fmt, ...) \
    printf("[ERROR] " fmt __VA_OPT__(,) __VA_ARGS__)    //  here ',' is optional

int main()
{
    LOG_INFO("I am Embedded Engineer : %d years\n", 5);
    LOG_WARNING("Be patient\n");
    LOG_ERROR("error in this line\n");
    LOG_ERROR2("error in this line\n");

    // debugging code with the function and line
    printf("[%s] [%s] [%d]\n", __FILE__, __func__, __LINE__);

    return 0;
}