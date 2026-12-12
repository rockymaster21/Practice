#include <stdio.h>

int main(int arc,char* argv[])
{
    int n=5;
    for(int i=1; i<n; i++)
    {
        for(int j=1; j<=n+1-i; j++)
        {
            printf("%d ",i);
        }
        printf("\n");
    }
}