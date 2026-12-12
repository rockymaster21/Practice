/*
(Q): Write a C++ program to implement a class called BankAccount that has private member variables
     for account number and balance.Include member functions to deposit and withdraw money from the
     account.
*/
#include <iostream>

using namespace std;

typedef long long l;

class BankAcount
{
private:
    string name;
    long long Account_no;
    float balance;

public:
    BankAcount(string n, l act_no, float blc) : Account_no(act_no), balance(blc), name(n) {}

    // print detailes
    void get_info(void)
    {
        cout << "Name : " << name << endl;
        cout << "Account number : " << Account_no << endl;
        cout << "Total balance in Account is : " << balance << endl;
    }
    // deposit
    void deposit(float amount)
    {
        balance += amount;
        cout << "deposit Amount : " << amount << endl;
        get_info();
    }
    // withdraw
    void withdraw(float amount)
    {
        balance -= amount;
        cout << "withdraw Amount : " << amount << endl;
        get_info();
    }
    // balance check
    float balance_ckeck(void)
    {
        return balance;
    }
};

int main(void)
{
    BankAcount acount("Mallikharjun", 123456789, 1000.001);

    acount.withdraw(500.01);
    acount.deposit(20.00);

    acount.deposit(1000.00);
    acount.withdraw(500.50);

    return 0;
}