#include <stdio.h>

void convert2binary(int num)
{
    int binary_val = 0;
    int digit   = 0;
    int multi    = 1;
    
    while (num)
    {
        digit = num % 2;
        binary_val += (multi * digit);
        multi *= 10;
        num /= 2;
    }
    
    printf("binary value: %d\n", binary_val);
}

void reverse_num(int num)
{
    int  digit = 0; 
    int  rev_n = 0;
    int  multi = 10; 
    
    while (num) // 343
    {
        digit = num % 10;
        rev_n = rev_n * multi + digit;
        num /= 10;
    }
    
    printf("binary value: %d\n", rev_n);
}


int main()
{
    int a = 0;
    printf("Enter decimal value to convert binary: ");
    scanf("%d", &a);
    
    convert2binary(a);
    reverse_num(a);
    
    return 0;
}

