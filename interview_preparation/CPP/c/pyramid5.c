#include <stdio.h>

int main(int argc, char* argv[])
{
    int p=1;
    for(int i=1; i<6; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%3d ",p++);
        }
        printf("\n");
    }
}