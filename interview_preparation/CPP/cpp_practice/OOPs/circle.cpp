/* 
(Q): Write a C++ program to implement a class called Circle that has private member 
    variables for radius. Include member functions to calculate the circle's area 
    and circumference.
*/
#include <iostream>
#include <cmath>

using namespace std;

const double PI(3.14159);

class circle
{
    private: 
        double radius;
    
    public :
        //constructor to initialise the circle object with radius
        circle(double rad):  radius(rad){}

        //calculate the area of the circle
        double calculateArea(void)
        {
            return (PI *  pow(radius,2));
        }
        //calculate the cercumference of the circle
        double calculateCercumference(void)
        {
            return (2 * PI *  radius);
        }
};


int main(void)
{
    double radius;
    double result;
    cout << "Enter the radius of the circle : ";
    cin >> radius;

    circle c(radius);
    result = c.calculateArea();
    cout << "Area : " << result << endl;
    result = c.calculateCercumference();
    cout << "cercumference : " << result << endl;

    return 0;
}