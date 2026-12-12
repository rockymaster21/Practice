#include <iostream>
#include <string>
using namespace std;

int main()
{
        void* ptr;
        int a = 10;
        char ch = 'M';
        bool cond = true;
        //string str = "MALLI";
        float fl = 878.94872;
        double dl = 84982.237890238;        
        ptr = &a;  //pointing to integer data type
        cout << "pointing to int data type Addr : " << ptr << " : "<< &a << endl;
        cout << "pointing to int data type Val : " << *(int*)ptr << " : "<< a << endl;      
        ptr = &ch;
        cout << "pointing to char data type Addr : " << ptr << " : "<< &ch << endl;
        cout << "pointing to char data type Val : " << *(char*)ptr << " : "<< ch << endl;       
        ptr = &cond;
        cout << "pointing to bool data type Addr : " << ptr << " : "<< &cond << endl;
        cout << "pointing to bool data type Val : " << *(bool*)ptr << " : "<< cond << endl;     
        ptr = &fl;
        cout << "pointing to float data type Addr : " << ptr << " : "<< &fl << endl;
        cout << "pointing to float data type Val : " << *(float*)ptr << " : "<< fl << endl;     
        ptr = &dl;
        cout << "pointing to double data type Addr : " << ptr << " : "<< &dl << endl;
        cout << "pointing to double data type Val : " << *(double*)ptr << " : "<< dl << endl;       
        return 0;
}