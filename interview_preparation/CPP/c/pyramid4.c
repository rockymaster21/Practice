#include <stdio.h>

int main(int argc,char* argv[])
{
    for (int i=1; i<6; i++)
    {
        for(int j=i; j>0; j--)
        {
            printf("%d ",j%2);
        }
        printf("\n");
    }
}