#include <iostream>

int main()
{
    const char * const students[]{
        "Arjun",
        "Mallikharjun",
        "Raju",
        "Liyansh",
        "Sathya"
    };
    /* print students names */
    for (const char * student : students){
        std::cout << student << std::endl;
    }

    const char* student {"Rajesh"};
    // students[0] = student; // Gives an compiler error

    /* print students names */
    for (const char * student : students){
        std::cout << student << std::endl;
    }

    return 0;
}