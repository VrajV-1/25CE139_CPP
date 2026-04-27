#include <iostream>
using namespace std;

class Fahrenheit;

class Celsius
{
public:
    float c;

    Celsius(float x = 0)
    {
        c = x;
    }

    operator Fahrenheit();

    bool operator == (Celsius t)
    {
        if(c == t.c)
        return true;
        else
        return false;
    }
};

class Fahrenheit
{
public:
    float f;

    Fahrenheit(float x = 0)
    {
        f = x;
    }

    operator Celsius()
    {
        float x = (f - 32) * 5 / 9;
        return Celsius(x);
    }

    bool operator == (Fahrenheit t)
    {
        if(f == t.f)
        return true;
        else
        return false;
    }
};

Celsius::operator Fahrenheit()
{
    float x = (c * 9 / 5) + 32;
    return Fahrenheit(x);
}

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    Celsius c1(25);
    Fahrenheit f1;

    f1 = c1;

    cout << "Fahrenheit = " << f1.f << endl;

    Fahrenheit f2(98.6);
    Celsius c2;

    c2 = f2;

    cout << "Celsius = " << c2.c << endl;

    if(c1 == Celsius(25))
    {
        cout << "Equal" << endl;
    }

    return 0;
}
