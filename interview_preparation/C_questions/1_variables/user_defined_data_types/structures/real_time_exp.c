#include <stdio.h>

typedef struct Car {
    char brand[30];
    char model[30];
    int year;
}Car_t;

int main()
{
    Car_t car1 = {"BMW", "X5", 1999};
    Car_t car2 = {"Ford", "Mustang", 1969};
    Car_t car3 = {"Toyota", "Corolla", 2011};

    printf("%s %s %d\n",car1.brand, car1.model, car1.year);
    printf("%s %s %d\n",car2.brand, car2.model, car2.year);
    printf("%s %s %d\n",car3.brand, car3.model, car3.year);
  
    return 0;
}
