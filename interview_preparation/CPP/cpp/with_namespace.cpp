/*
 with using name space 
    by using name space no need to mention class name before function in class

    Ex: class student{
        int add(a,b);
    };

    if you want to use add fuction you need to mention like student::add (general without using namespace)
    if use like "using namespce <class_name>" then simply call add function like add();
*/

#include <iostream>

// using namespace
using namespace std;

int main()
{
    int a;
    cout  << "Please Give the Value: " ;
    cin >> a ;
    cout << "Mallikahrjun Goud\t" << a << endl;
    return 0;
}
