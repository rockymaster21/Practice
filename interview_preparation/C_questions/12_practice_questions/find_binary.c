#include <stdio.h>

/****
 *  Ex: 55
 *  55 % 2 ==> 1 and 55/2 => 27
 *  27 % 2 ==> 1 and 27/2 => 13  
 *  13 % 2 ==> 1 and 13/2 => 6
 *  6 % 2  ==> 0 and 6/2  => 3
 *  3 % 2  ==> 1 and 3/2  => 1
 *  1 % 2  ==> 1 and 1/2  => 0
 * 
 *  result : 110111
 * 
 *  int num = 1;
 *  
 *  1 * 10 = 10       |    (num = num * 10)
 *  10 * 10 = 100     |
 *  100 * 10 = 1000   |
 *  1000 * 10 = 10000 |
 */
int binary_value(int x)
{
    int bit;
    int bin_value;
    int place = 1;

    while (x > 0)
    {
        bit = x % 2;
        bin_value += (bit * place);         // this is the main logic

        place *= 10;
        x /= 2;
    }

    return bin_value;

}

int main()
{
    int x = 0;
    printf("Enter Number to convert binay value: ");
    scanf("%d", &x);
    
    printf("%d value in binary : %d\n", x, binary_value(x));

    return 0;
}