
#include <iostream>
using namespace std;

class Shape
{
protected:
    float radius;

public:
    void setRadius(float r)
    {
        radius = r;
    }

    float getRadius()
    {
        return radius;
    }
};

class Circle : public Shape
{
public:
    float area()
    {
        return 3.14 * radius * radius;
    }
};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    int n;
    cin >> n;

    Circle c[100];

    for(int i = 0; i < n; i++)
    {
        float r;
        cin >> r;
        c[i].setRadius(r);
    }

    for(int i = 0; i < n; i++)
    {
        cout << "Circle " << i + 1 << " Area = " << c[i].area() << endl;
    }

    return 0;
}
