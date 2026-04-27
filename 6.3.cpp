#include <iostream>
#include <string>
using namespace std;

class Fuel
{
public:
    string fuelType;

    Fuel()
    {
        fuelType = "";
    }

    Fuel(string f)
    {
        fuelType = f;
    }
};

class Brand
{
public:
    string brandName;

    Brand()
    {
        brandName = "";
    }

    Brand(string b)
    {
        brandName = b;
    }
};

class Car : public Fuel, public Brand
{
public:
    Car() : Fuel(), Brand()
    {
    }

    Car(string f, string b) : Fuel(f), Brand(b)
    {
    }

    void display()
    {
        cout << "Brand: " << brandName << endl;
        cout << "Fuel: " << fuelType << endl;
    }
};

int main()
{
    cout << "Vraj Viradiya" << endl;
    cout << "25CE139" << endl;

    int n;
    cin >> n;

    Car c[100];

    for (int i = 0; i < n; i++)
    {
        string fuel, brand;
        cin >> fuel >> brand;

        c[i] = Car(fuel, brand);
    }

    for (int i = 0; i < n; i++)
    {
        c[i].display();
        cout << endl;
    }

    return 0;
}
