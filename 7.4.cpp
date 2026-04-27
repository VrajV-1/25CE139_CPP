#include <iostream>
using namespace std;

class Shape
{
public:
    virtual float Area()
    {
        return 0;
    }
};

class Rectangle : public Shape
{
public:
    float length;
    float width;

    Rectangle(float l, float w)
    {
        length = l;
        width = w;
    }

    float Area()
    {
        return length * width;
    }
};

class Circle : public Shape
{
public:
    float radius;

    Circle(float r)
    {
        radius = r;
    }

    float Area()
    {
        return 3.14 * radius * radius;
    }
};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    Shape *s;

    Rectangle r(5, 4);
    Circle c(3);

    s = &r;
    cout << "Rectangle Area = " << s->Area() << endl;

    s = &c;
    cout << "Circle Area = " << s->Area() << endl;

    return 0;
}
