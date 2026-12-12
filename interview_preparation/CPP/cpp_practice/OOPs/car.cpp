/*
(Q) : Write a C++ program to create a class called Car that has private member variables
    for company, model, and year. Implement member functions to get and set these variables.
*/
#include <iostream>

using namespace std;

class Car
{
private:
    string company;
    string model;
    int year;

public:
    // constructer for car
    Car(string comp, string mdl, int yr) : company(comp),
                                           model(mdl),
                                           year(yr) {}
    // set and get functions
    void setCompany(string company) { this->company = company; }
    void setModel(string model) { this->model = model; }
    void setYear(int year) { this->year = year; }
    string getCompany(void) { return this->company; }
    string getModel(void) { return this->model; }
    int getYear(void) { return this->year; }
};

int main(void)
{
    Car car("AADI", "A10", 2022);

    cout << "car Company : " << car.getCompany() << endl;
    cout << "car Model   : " << car.getModel() << endl;
    cout << "car year    : " << car.getYear() << endl;

    car.setCompany("BMW");
    car.setModel("B78");
    car.setYear(2017);

    cout << "After modified car data "<< endl;
    cout << "car Company : " << car.getCompany() << endl;
    cout << "car Model   : " << car.getModel() << endl;
    cout << "car year    : " << car.getYear() << endl;

    return 0;
}