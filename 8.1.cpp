#include <iostream>
using namespace std;

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    int a, b;

    try
    {
        cin >> a >> b;

        if(cin.fail())
        {
            throw "Invalid Input";
        }

        if(b == 0)
        {
            throw "Division by zero";
        }

        cout << a / b;
    }
    catch(const char *msg)
    {
        cout << msg;
    }

    return 0;
}
