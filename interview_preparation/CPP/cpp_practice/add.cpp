#include <iostream>
using namespace std;

int addNumbers(int first_num,int second_num){
    return (first_num + second_num);
}

int main()
{
    int first_num = 12;
    int second_num = 25;

    cout<< "Addition of " << first_num << " and " << second_num 
                << " is : " << addNumbers(first_num,second_num) << endl;

    return 0;
}