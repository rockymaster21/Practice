/*
(Q) : Write a C++ program to create a class called Person that has private member variables for name, 
    age and country.Implement member functions to set and get the values of these variables
*/

#include <iostream>

using namespace std;

class Person
{
    private :
        string name;
        int age;
        string contry;
    public : 
        //set function
        void setName(string name)
        {
            this->name    = name;
        }
        void setAge(int age)
        {
            this->age     = age; 
        }
        void setContry(string contry)
        {
            this->contry = contry;
        }
        string getName(void)
        {
            return this->name;
        }
        int getAge(void)
        {
            return this->age;
        }
        string getContry(void)
        {
            return this->contry;
        }
};

int main(void)
{
    Person person;

//checking the name when white space is taking or not
//but its not taking string after white space encounter
    string n;
    cout << "Enter the name: ";
    cin >> n;
    cout << " Name : " << n << endl; 

    person.setName("Mallikharjun Goud");
    person.setAge(27);
    person.setContry("India");

    cout << "Name   : " << person.getName() << endl;
    cout << "Age    : " << person.getAge() << endl;    
    cout << "Contry : " << person.getContry() << endl;
}