#include <stdio.h>

// structure defination
struct Sensor
{
    int id;
    float voltage;
    float temp;
}s1 = {101, 3.7, 30.5}, s2, s3;  // global variables

// initialized Global variables
struct Sensor s4 = {131, 18.909};   // initialize the few variables
struct Sensor s5 = {156, 7.712, 453.53}; // initialize the all the variables

int main()
{
    printf("Global structure s1: \n");
    printf("id          : %d\n", s1.id);
    printf("voltage     : %f\n", s1.voltage);
    printf("temperature : %f\n", s1.temp);
 
    printf("\nGlobal structure s2: \n");
    printf("id          : %d\n", s2.id);
    printf("voltage     : %f\n", s2.voltage);
    printf("temperature : %f\n", s2.temp);

    printf("\nGlobal structure s3: \n");
    printf("id          : %d\n", s3.id);
    printf("voltage     : %f\n", s3.voltage);
    printf("temperature : %f\n", s3.temp);

    printf("\nGlobal structure s4: \n");
    printf("id          : %d\n", s4.id);
    printf("voltage     : %f\n", s4.voltage);
    printf("temperature : %f\n", s4.temp);

    printf("\nGlobal structure s5: \n");
    printf("id          : %d\n", s5.id);
    printf("voltage     : %f\n", s5.voltage);
    printf("temperature : %f\n", s5.temp);
    
    return 0;
}