#include <stdio.h>

struct ADC
{
    int   channel[4];
    float voltage[4];
};

int main()
{
    struct ADC adc =
    {
        .channel = {0, 1, 2, 3},
        .voltage = {1.2, 2.5, 3.3, 1.8},
    };

    for (int i  = 0; i < 4; i++)
    {
        printf("Channel %d = %.2f V\n",
                    adc.channel[i],
                    adc.voltage[i]);
    }

    // check assignment is working
    struct ADC adcd = adc;  // assignment is working
    
    for (int i  = 0; i < 4; i++)
    {
        printf("Channel %d = %.2f V\n",
                    adcd.channel[i],
                    adcd.voltage[i]);
    }

    // initialisation of structure
    struct ADC adcf = {1,2,3,4,5,6};

    for (int i  = 0; i < 4; i++)
    {
        printf("Channel %d = %.2f V\n",
                    adcf.channel[i],
                    adcf.voltage[i]);
    }

    return 0;
}