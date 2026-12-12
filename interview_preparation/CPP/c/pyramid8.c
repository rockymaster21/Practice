#include <stdio.h>


int main(int argc,char* argv[])
{
    for(int i=5; i>0; i--)
    {
        for(int j=i; j>0; j--)
        {
            printf("* ");
        }
        printf("\n");
    }
}