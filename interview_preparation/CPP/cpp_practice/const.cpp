#include <iostream>

using namespace std;

/*
 NOTE :
    C - in c we can change and asign the const value 
            to the normal pointer but 
    CPP - const value can only acces by const pointer only*/
int main(void)
{
    int a=10;
    const int b =20;
    int *p;
    p=&a;
    *p=25;
    cout << "value in the a is: "<< *p <<endl;
    p=&b;
    *p=50;
    cout << "value in the b is :" << *p << endl;
}