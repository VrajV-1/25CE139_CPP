#include <iostream>
#include <string>
using namespace std;

string logData[100];
int index1 = 0;

void addLog(string s)
{
    logData[index1] = s;
    index1++;
}

class BankAccount
{
public:
    float balance;

    BankAccount(float b)
    {
        balance = b;
    }

    void deposit(float amount)
    {
        addLog("Enter Deposit");

        if(amount <= 0)
        {
            throw "Invalid Deposit";
        }

        balance = balance + amount;
        addLog("Exit Deposit");
    }

    void withdraw(float amount)
    {
        addLog("Enter Withdraw");

        if(amount > balance)
        {
            throw "Low Balance";
        }

        balance = balance - amount;
        addLog("Exit Withdraw");
    }
};

void process(BankAccount &b)
{
    addLog("Enter Process");
    b.withdraw(7000);
    addLog("Exit Process");
}

void start(BankAccount &b)
{
    addLog("Enter Start");
    process(b);
    addLog("Exit Start");
}

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    BankAccount b(5000);

    try
    {
        addLog("Enter Main Try");
        start(b);
        addLog("Exit Main Try");
    }
    catch(const char *msg)
    {
        addLog("Exception Caught");
        addLog(msg);
    }

    for(int i = 0; i < index1; i++)
    {
        cout << logData[i] << endl;
    }

    return 0;
}
