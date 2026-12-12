#include <iostream>

int main()
{
    char name[] {"Mallikharjun"};
    char name1[] {"Bhavani"};
    char* const ptr = name;
    /*<! Gives an error, because ptr 
        is a const pointer and pointer 
        value can not change */
    // ptr = name1;
    name[0] = 'P';
    std::cout << "Name : " << ptr << std::endl; 
    ptr[1] = 'B';
    std::cout << "Name : " << ptr << std::endl; 

    return 0;
}