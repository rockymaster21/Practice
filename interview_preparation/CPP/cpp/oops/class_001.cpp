/*
    basic formate of class

    -> Its like a structure but it also contains functions(members) and datatypes(attributes)
*/

#include <iostream>

using namespace std;

// class defination
class student
{
    //private (by default members/attributes treated as private)
    // no need to mention private keyword if there are private
    private: //(*optional)
        int private_a;
        int private_b;

        int prv_add(int a,int b)
        {
            private_a = 90;
            private_b = 100;

            cout << "private members are: " << private_a << "\t" << private_b << endl;
            return a+b;
        }
    //If you mentioned "Public" then under these functions are visible to all
    public:
        int public_a;
        int public_b;

        int pub_add(int a,int b)
        {
            cout << "public add function is Executing" << endl;
            prv_add(a,b);
            return a+b;
        }
};

int main()
{
    //create object(object is an instance of class)
    class student stu1;

    //public members/attributes can be access in any where in the program
    stu1.public_a = 20;
    stu1.public_b = 30;
    int a = stu1.pub_add(20,30);

    cout << "The addition value is: " << a << endl;
    cout << "The addition value is: " << stu1.public_a << endl;
    cout << "The addition value is: " << stu1.public_b << endl;

    //private:
    // - For private functions and Attributes of class cann't access outside of the class 


    return 0;
}