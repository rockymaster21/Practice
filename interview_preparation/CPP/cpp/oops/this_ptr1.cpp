/*

*/
#include <iostream>

using namespace std;

class car
{
    public:
        int age;                        // here public and function parameters are same name                    
        string name;                    // so we used this pointer

        void fun(int age, string name)      
        {
            this -> age = age;                  // (*this).age = age
            this -> name = name;                // (*this).name = name;
        }

        void print_value()
        {
            cout << "age : " << age << "\t" << this->age << endl;
            cout << "name : " << name << "\t" << this->name << endl;
        }
};

int main(int argc, char *argv[])
{
    if(argc > 1)
    {
        return 0;
    }

    car a;
    a.fun(21,"Mallikharjun");
    a.print_value();

    return 0;
}