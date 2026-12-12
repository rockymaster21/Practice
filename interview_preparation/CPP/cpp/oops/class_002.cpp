/*

*/
#include <iostream>

using namespace std;

class stu
{
    public:
        int stu_a;
        int stu_b;

        int add(int a,int b){return a+b;};
};


int main(int argc,char **argv/* or < *arg[] >  */)  // from terminal input
{
    if(argc != 1)
    {
        return 0;  // present not use
    }

    // create object
    class stu stu1; // memory is created for this class
    stu1.stu_a = 20;
    stu1.stu_b = 50;

    printf("Add function called\n");
    int sum = stu1.add(stu1.stu_a,stu1.stu_b);

    cout << "Output Sum is: " << sum << endl;
    return 0;
}
