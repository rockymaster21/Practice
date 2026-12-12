#include <stdio.h>

typedef  unsigned long long  ULL_t;

ULL_t convert_binary(ULL_t dec)
{
    ULL_t bin_val = 0;
    int digit     = 0;
    ULL_t mult    = 1;

    while (dec)
    {
        digit   = dec % 2;      // 0, 0, 1, 1
        bin_val = bin_val + (mult * digit);
        mult   *= 10; 
        dec     = dec/2;
    }

    return bin_val;
}

int main()
{
    ULL_t dec_val;

    printf("Enter decimal num to binary: ");
    scanf("%llu", &dec_val);

    ULL_t bin_val = convert_binary(dec_val);

    printf("binary value of %llu is %llu\n", dec_val, bin_val);
    return 0;
}
