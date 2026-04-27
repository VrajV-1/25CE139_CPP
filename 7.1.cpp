#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    float add(float a, float b)
    {
        return a + b;
    }

    float add(int a, float b)
    {
        return a + b;
    }

    float add(float a, int b)
    {
        return a + b;
    }
};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    Calculator c;

    int r1;
    float r2, r3, r4;

    r1 = c.add(5, 3);
    r2 = c.add(2.5f, 3.5f);
    r3 = c.add(4, 2.5f);
    r4 = c.add(6.5f, 2);

    cout << "Result 1 = " << r1 << endl;
    cout << "Result 2 = " << r2 << endl;
    cout << "Result 3 = " << r3 << endl;
    cout << "Result 4 = " << r4 << endl;

    return 0;
}
