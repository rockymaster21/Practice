/*

*/

#include <iostream>

using namespace std;

// namespace syntax
namespace myscope
{
    // variables
    int my_a;
    string my_b;

    // functions
    int func(int a){return abs(a);}
    int add(int a,int b){return (a+b);}
    // class 
    class car
    {
        public:
            int my_var1;
            string my_var2;
            int print()
            {
                cout << my_var1 <<"\t" << my_var2;
            }
    };
}

int main(void)
{
    myscope::my_a = 10;
    myscope::my_b = 'M';

    myscope::func(12);
    myscope::add(12,45);

    myscope::car obj;

    obj.my_var1 = 23;
    obj.my_var2 = "Arjun";
    obj.print();

    return 0;
}
