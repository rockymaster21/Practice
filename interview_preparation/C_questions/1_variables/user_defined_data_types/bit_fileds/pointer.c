#include <stdio.h>

struct Device
{
    unsigned int var;
    unsigned int enable : 1;
    unsigned int mode   : 2;
};


int main()
{
    // struct Device dev = { 45, 0, 3};
    struct Device dev = {45};

    struct Device *ptr = &dev;  

    ptr->enable = 1; 

    printf("enable : %u\n", ptr->enable); 
    printf("enable : %u\n", ptr->mode);   
    printf("enable : %u\n", ptr->var);    

    return 0;
}