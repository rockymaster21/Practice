#include <iostream>
#include <string>
#include <algorithm>

int main()
{
    /* reverse string */
    std::string name{"Mallikharjun"};

    std::reverse(name.begin(),name.end());
    std::cout << "reversed string: " << name << std::endl; 
    
    return 0;
}
