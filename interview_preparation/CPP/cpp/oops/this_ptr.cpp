/*
    - implicit "this pointer" holds the address of the an object
    - "this pointer" is accessible only in member functions 
*/

#include <iostream>

using namespace std;

class car
{
    public:
        int m1,m2;
        void fun(int k1, int k2)
        {
            m1 = k1;         // implicit acess without this pointer
            this->m2 = k2;   // Explicite access with pointer

            cout << "ID = " << this << endl;//Identify address of the object
        }
};

int main(int argc, char *argv[])
{
    car a;
    a.fun(12,34);

    cout << "Addr = " << &a << endl;
    cout << "a.m1 = " << a.m1 << "\na.m2 = " << a.m2 << endl;

    return 0;
}