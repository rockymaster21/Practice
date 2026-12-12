/*

*/
#include <iostream>

using namespace std;

class stack
{
    public:
        char data[100];
        int  top_n;
        
        //member function
        bool empty()        {return (top_n == -1);}
        char top()          {return data[top_n];}
        void push(char x)   { data[++top_n] = x;}
        void pop()          { --top_n;}
};

int main(int argc,char **argv)
{
    if(argc > 1) {return 0;}

    class stack s;
    s.top_n = -1;

    char name[20] = "MALLIKHARJUN Goud";

    for(int i=0 ;i<20 ;i++) s.push(name[i]);

    cout << "Reverse string:";
    while(!s.empty())
    {
        cout << s.top();
        s.pop();
    }

    return 0;
}
