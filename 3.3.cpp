#include <iostream>
#include <string>
using namespace std;

class Account
{
public:
    int accNo;
    string name;
    float balance;

    static int total;

    Account()
    {
        accNo = 0;
        name = "";
        balance = 0;
    }

    void input()
    {
        cin >> accNo >> name >> balance;
        total++;
    }

    void display()
    {
        cout << "Account No: " << accNo << endl;
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << endl;
    }

    void transfer(Account &a, float amount)
    {
        if(amount > 0 && balance >= amount)
        {
            balance = balance - amount;
            a.balance = a.balance + amount;
        }
        else
        {
            cout << "Invalid Transfer" << endl;
        }
    }
};

int Account::total = 0;

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    int n;
    cin >> n;

    Account *a = new Account[n];

    for(int i = 0; i < n; i++)
    {
        a[i].input();
    }

    a[0].transfer(a[1], 500);

    for(int i = 0; i < n; i++)
    {
        a[i].display();
        cout << endl;
    }

    cout << "Total Accounts: " << Account::total << endl;

    delete[] a;

    return 0;
}
