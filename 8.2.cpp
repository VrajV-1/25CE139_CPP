#include <iostream>
#include <cmath>
using namespace std;

class NegativeNumberException
{
};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    float n;

    try
    {
        cin >> n;

        if(n < 0)
        {
            throw NegativeNumberException();
        }

        cout << sqrt(n);
    }
    catch(NegativeNumberException)
    {
        cout << "Negative number not allowed";
    }

    return 0;
}
