/*
(Q): Write a C++ program to create a class called Triangle that has private member variables for the 
    lengths of its three sides.Implement member functions to determine if the triangle is equilateral,
    isosceles, or scalene.
*/
#include <iostream>

using namespace std;

class Triangle
{
    private : 
        float len1;
        float len2;
        float len3;
    public :
        //constructer for triangle
        Triangle(float l1,float l2,float l3): len1(l1),len2(l2),len3(l3){}
        // is equilateral triangle
        void determineType(void)
        {
            if(len1 == len2 && len2 == len3)                        cout << "\bEquilateral\n" << endl;
            else if(len1 == len2 || len2 == len3 || len3 == len1)   cout << "\bIsoscele\n   " << endl;
            else                                                    cout << "\bScalene\n    " << endl;                    
        }
};

int main(void)
{
    Triangle triangle(12.00,12.00,12.00);

    cout << "\nTriangle is :  ";
    triangle.determineType();

    return 0;
}
