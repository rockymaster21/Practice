#include <stdio.h>


void func(void){
    static int var = 20;    /* static variable initial value is zero(0) */

    /* static character */
    static char ch   = 'A';
    static char ch_s = 'a';
    static char ch_v = 120;  /* Note: upto 127 value print correctly after that it will print -128,
                                -127 ... so on */

    /* %Lf: Prints the number as a normal fixed-point decimal.
       %Le or %LE: Prints the number in scientific/exponential notation.
       %Lg or %LG: Automatically chooses the shortest, cleanest
    */
    /* static float value */
    static float value_f = 12.34576578f; /* rounding of the last 6th digit of fraction, remaing are
                                            neglecting*/
    /* static double value */
    static double val_d = 123.12345678998; /* In printf it suport upto 6 decimals to print */

    /* static long double */
    static long double val_ld = 150.12345678987654321;

    printf("static value: %d  | %c  ascii value  %d | %c  ascii value  %d\n", \
                                    var++, ch, ch,ch_s,ch_s);

    /* char store the integers upto 127 value | if you want to print the required decimal value of
       fraction use %.8f or %.15lf in printf */
    printf("char value: %d | float value: %.8f | double value: %.15lf\n",
                    ch_v++, value_f++, val_d++);
    printf("long double: %.11Lf\n",val_ld++);
    ch++;ch_s++;
}

int main(int argc, char *argv[])
{
    for (int i = 0; i < 26; i++)
    {
        func();
    }

    return 0;
}