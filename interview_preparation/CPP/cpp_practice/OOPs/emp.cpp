/*
(Q): Write a C++ program to implement a class called Employee that has private member 
     variables for name, employee ID, and salary.Include member functions to calculate 
     and set salary based on employee performance.
*/
#include <iostream>

using namespace std;

class Employee
{
    private : 
        string  e_name;
        int     e_ID;
        double  e_salary;
    public :
        Employee(string ename,int e_id,double salary): e_name(ename),e_ID(e_id),e_salary(salary){}
        // calculate the salary according to performace rating
        void calculateSalary(double performanceRating)
        {
            if (performanceRating >= 0.0 && performanceRating <= 1.4)
            {
                e_salary = e_salary * performanceRating ; 
            }else{
                cout << "No performance salary included!" << endl;
            }
        }
        // set the salary
        void setSalary(double emp_salary)
        {
            e_salary = emp_salary;
        }
        string getEmpName(void)
        {
            return e_name;
        }
        int getEmpId(void)
        {
            return e_ID;
        }
        double getEmpSalary(void)
        {
            return e_salary;
        }
};

int main(void)
{
    string  ename;
    int     eid;
    double  salary;

    cout << "Enter the employee detailes " << endl;
    cout << "Employee name : ";
    cin >> ename;
    cout << "Employee ID   : ";
    cin >> eid;
    cout << "Employee salary : ";
    cin >> salary;

    Employee emp(ename,eid,salary);

    double performance_rating;
    cout << "Enter the performance Rating (0.0-1.4): ";
    cin >> performance_rating;

    emp.calculateSalary(performance_rating);

    cout << "Employee detailes are : " << endl;
    cout << "Employee Name   : " << emp.getEmpName() << endl;
    cout << "Employee ID     : " << emp.getEmpId()   << endl;
    cout << "Employee salary : " << emp.getEmpSalary() << endl;

    return 0;
}

