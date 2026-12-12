#include <stdio.h>
#include <string.h>

int main()
{
    char name[]={"Mallikharjun"};
    int len =  strlen(name);
    
    printf("strlen: %zu\n", strlen(name)); // Outputs: 12 (Only the letters)
    printf("sizeof: %zu\n", sizeof(name)); // Outputs: 13 (Letters + '\0')
    
    char revered_name[len+1]; // 1 for '\0' null character

    int i = 0;
    int src_idx = len - 1;    // removed 1 charcter i.e '\0' character in the string end
    while(src_idx >= 0)
    {
        revered_name[i++] = name[src_idx--];
    }
    revered_name[i] = '\0';
    printf("revered string : %s",revered_name);

    return 0;
}