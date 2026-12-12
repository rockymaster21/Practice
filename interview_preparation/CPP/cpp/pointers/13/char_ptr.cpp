#include <iostream>


int main()
{
    /*<! Whenever write the char pointer put 
       the prefix as constant keyward       */
    const char* message {"Mallikharjun"}; 
    char* message_t {"ARJUN"};
    std::cout << "message: " << message << std::endl;

    /* Get the first char in the string*/
    // message_t[0] = "B"; this gives an error
    std::cout << "*message: " << *message << std::endl;

    char message1[]{"Hello world!"};
    message1[0] = 'B';
    std::cout << "message1: " << message1 << std::endl;
}