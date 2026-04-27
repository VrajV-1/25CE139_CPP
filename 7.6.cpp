#include <iostream>
using namespace std;

class Base
{
public:
    virtual ~Base()
    {
        cout << "Base Destructor" << endl;
    }
};

class Derived : public Base
{
public:
    int *p;

    Derived()
    {
        p = new int[5];
        cout << "Derived Constructor" << endl;
    }

    ~Derived()
    {
        delete[] p;
        cout << "Derived Destructor" << endl;
    }
};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    Base *b;

    b = new Derived();

    delete b;

    return 0;
}
