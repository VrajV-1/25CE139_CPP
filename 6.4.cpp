#include <iostream>
using namespace std;

class Account
{
protected:
    int accNo;
    float balance;

public:
    Account(int a, float b)
    {
        accNo = a;
        balance = b;
    }

    ~Account()
    {
    }

    void deposit(float amount)
    {
        balance = balance + amount;
    }

    void withdraw(float amount)
    {
        if(amount <= balance)
        {
            balance = balance - amount;
        }
        else
        {
            cout << "Insufficient Balance" << endl;
        }
    }

    void display()
    {
        cout << "Account No: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

class Savings : public Account
{
public:
    float interest;

    Savings(int a, float b, float i) : Account(a, b)
    {
        interest = i;
    }

    ~Savings()
    {
    }

    void show()
    {
        display();
        cout << "Interest Rate: " << interest << endl;
    }
};

class Current : public Account
{
public:
    float limit;

    Current(int a, float b, float l) : Account(a, b)
    {
        limit = l;
    }

    ~Current()
    {
    }

    void withdraw(float amount)
    {
        if(amount <= balance + limit)
        {
            balance = balance - amount;
        }
        else
        {
            cout << "Limit Exceeded" << endl;
        }
    }

    void show()
    {
        display();
        cout << "Overdraft Limit: " << limit << endl;
    }
};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    Savings s(101, 5000, 5);
    Current c(201, 3000, 2000);

    s.deposit(1000);
    s.withdraw(2000);
    s.show();

    cout << endl;

    c.deposit(500);
    c.withdraw(4500);
    c.show();

    return 0;
}
