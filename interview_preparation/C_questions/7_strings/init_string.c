#include <stdio.h>
#include <string.h>


int main()
{
    
    char *ptr = "Mallikharjun";  // string literal it i sstored in the read only memory
    char *ptr1;

    printf("%s\n", ptr);         // access like this
    
    ptr1 = ptr;   // it works
    
    
    // ptr[3] = 'M';  // it doesn't work
    
    printf("%s\n", ptr1);
    
    char name[6] = "Aruna";  // we should allocate the one more byte for '\0' terminating character
    char name1[7] = "Satyam";  // we should allocate the one more byte for '\0' terminating character
    
    printf("%s\n", name);
    printf("%s\n", name1);
    
    char name_a[20] = "Krithika";

    ptr1 = name_a;                          // ptr1 -> pointer, name -> char array
    printf("%s\n", ptr1);
    // printf("%s\n", *ptr1);               // get an segmentation fault


    // string copy from one char buffer to another char buffer
    char src[16] = "Liyansh vardan";
    char dst[16];

    // dst = src; // it not works
    strcpy(dst, src);

    printf("Source: %s\n", src);
    printf("Destination: %s\n", dst);

    return 0;
}

