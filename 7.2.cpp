#include <iostream>
using namespace std;

class Complex
{
public:
    int real;
    int imag;

    Complex(int r = 0, int i = 0)
    {
        real = r;
        imag = i;
    }

    Complex operator + (Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    Complex operator - (Complex c)
    {
        Complex temp;
        temp.real = real - c.real;
        temp.imag = imag - c.imag;
        return temp;
    }

    void show()
    {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;


    Complex c1(4, 5);
    Complex c2(2, 3);
    Complex c3, c4;

    c3 = c1 + c2;
    c4 = c1 - c2;

    cout << "Addition = ";
    c3.show();

    cout << "Subtraction = ";
    c4.show();

    return 0;
}
