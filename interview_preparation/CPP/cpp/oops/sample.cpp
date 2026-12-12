// calss Example

#include <iostream>
#include <cmath>

using namespace std;

// class defination
class complex 
{
    public:
        double real,imaginary;
        //norm of complex number method
        double norm()
        {
            return sqrt((real*real)+(imaginary*imaginary));
        }

        void print() // implecite parameters
        {
            cout << "|" << real << "+ j" << imaginary << "| = " << norm(); 
        }
};

int main(int argc,char *argv[])
{
    if(argc > 1)
    {
        return 0;
    }

    //create object
    class complex num = {12.34,15.0098};
    num.print();

    return 0;
}