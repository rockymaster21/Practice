#include <iostream>

int main()
{
    char name[] {"Mallikharjun"};
    char name1[] {"arjun"};

    /* pointer to the constant char data 
       pointer can point to the another 
       char data but data can not change */ 
    const char *ptr = name; // ptr pointer pointing to the constant char data
    char const *ptr1 = name; // same as above
    // *ptr = name1;  // try to change char data, Gives an error
    std::cout << "name : " << ptr << std::endl;
    printf("name : %s\n",ptr1);
    ptr = name1;      // ptr pointing to another char data
    ptr1 = name1;      // ptr pointing to another char data
    std::cout << "name1 : " << ptr << std::endl;
    printf("name1 : %s\n",ptr1);

    int var  = 100;
    int var1 = 200;
    const int *int_ptr = &var;
    // *ptr = var1; // Gives an error
    std::cout << "var : " << *int_ptr << std::endl;
    int_ptr = &var1; // Gives an error
    std::cout << "var : " << *int_ptr << std::endl;

    return 0;
}