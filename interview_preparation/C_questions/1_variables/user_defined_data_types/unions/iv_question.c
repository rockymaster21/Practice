#include <stdio.h>
#include <string.h>

int main()
{
    typedef union car_details
    {
        char car_name[20];
        char car_model[10];

        int year;

    }details;

    details car;

    strcpy(car.car_name, "Hyundai");    // 9 bytes
    strcpy(car.car_model,"creta");      // 6 bytes
    car.year=2023;						// 4 bytes

    printf("%s\n",car.car_name);   // garbage value
    printf("%s\n",car.car_model);  // garbage value

    printf("%d\n",car.year);       // correct value
 
    return 0;
}
