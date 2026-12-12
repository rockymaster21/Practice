/*
 (Q): Write a C++ program to create a class called Rectangle that has private member variables for
      length and width.Implement member functions to calculate the rectangle's area and perimeter.
*/

#include <iostream>

using namespace std;


//Rectangle class
class Rect
{
private:
    double length;      // length of rectangle
    double width;       // width  of rectangle

public:
    Rect(double len, double wid) : length(len), width(wid) {}
    // calculate the area of thr Rectangle
    double calculateArea(void)
    {
        return (length * width);
    }
    // calculate the perimeter of the Rectangle
    double calculatePerimeter(void)
    {
        return (2 * (length + width));
    }
};

int main(void)
{
    double length;
    double width;
    double result;

    cout << "Enter the Rectangle Width : ";
    cin >> width;
    cout << "Enter the Rectangle Width : ";
    cin >> length;

    // create a object of Rectangle class
    Rect Rec(length, width);

    result = Rec.calculateArea();
    cout << "Area : " << result << endl;

    result = Rec.calculatePerimeter();
    cout << "Perimeter : " << result << endl;

    return 0;
}
