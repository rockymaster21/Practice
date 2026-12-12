#include <stdio.h>

int main()
{
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL)
            return 1;
    
    fseek(fp, 5, SEEK_SET);  // move the cursor to 5 positions from begining of the file
                             // we can also set the -5 (negative offset) cursoer will move backword

    printf("%c\n", fgetc(fp)); // 6 th character will print here

    fseek(fp, -2, SEEK_CUR);  // 2 charecters back

    printf("%c\n", fgetc(fp)); 

    fseek(fp, -1, SEEK_END);  // it will print the last character in file
    
    printf("%c\n", fgetc(fp)); 

    return 0;
}