#include <stdio.h>

typedef struct
{
    unsigned int enable : 1;
    unsigned int error  : 1;
    unsigned int mode   : 2;
    unsigned int speed  : 4;
}device_config_t;


int main()
{
    device_config_t config = {0};

    config.enable   =   1;
    config.error    =   0;
    config.mode     =   2;
    config.speed    =   10;

    printf("Enable : %u\n", config.enable);
    printf("Enable : %u\n", config.error);
    printf("Enable : %u\n", config.mode);
    printf("Enable : %u\n", config.speed);

    printf("Structure size : %zu bytes\n", sizeof(config));

    return 0;
}
