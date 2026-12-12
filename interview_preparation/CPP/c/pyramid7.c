#include <stdio.h>


int main(int argc,char* argv[])
{
    int n=5;
    for(int i=1; i<6; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ",n+1-i);
        }
        printf("\n");
    }
}