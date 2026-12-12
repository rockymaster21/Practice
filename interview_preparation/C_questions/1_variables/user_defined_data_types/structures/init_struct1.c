#include <stdio.h>
#include <string.h>

struct Sensor
{
    char    name[25];
    int     id;
    float   voltage;
    float   temp;
};

int main()
{
    // Method 1: initialisation
    struct Sensor s1 = {"Sensor1", 101, 3.7, 30.5};

    // Method 2: initialisation
    struct Sensor s2 = {
        .id = 200,
        .voltage = 67.89,
        .temp = -123.45,
        .name = "Sensor2"
    };

    // Method 3: initialization
    struct Sensor s3;
    
    s3.id       = 204;
    s3.voltage  = 240.004;
    s3.temp     = 123.065;
    strcpy(s3.name, "Sensor3");

    struct Sensor s4;

    printf("\n");
    printf("Name        : %s\n", s1.name);
    printf("ID          : %d\n", s1.id);
    printf("voltage     : %f\n", s1.voltage);
    printf("temperature : %f\n", s1.temp);

    printf("\n");
    printf("Name        : %s\n", s2.name);
    printf("ID          : %d\n", s2.id);
    printf("voltage     : %f\n", s2.voltage);
    printf("temperature : %f\n", s2.temp);

    printf("\n");
    printf("Name        : %s\n", s3.name);
    printf("ID          : %d\n", s3.id);
    printf("voltage     : %f\n", s3.voltage);
    printf("temperature : %f\n", s3.temp);

    printf("\n");  // printd garbage values
    printf("Name        : %s\n", s4.name);
    printf("ID          : %d\n", s4.id);
    printf("voltage     : %f\n", s4.voltage);
    printf("temperature : %f\n", s4.temp);

    memset(&s4, 0,sizeof(s4)); // initialize the memory with zeros

    printf("\n");  
    printf("Name        : %s\n", s4.name);
    printf("ID          : %d\n", s4.id);
    printf("voltage     : %f\n", s4.voltage);
    printf("temperature : %f\n", s4.temp);
    
    return 0;
}