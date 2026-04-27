#include <iostream>
using namespace std;

class Point
{
public:
    int x;
    int y;

    Point(int a, int b)
    {
        x = a;
        y = b;
    }

    Point& move(int dx, int dy)
    {
        x = x + dx;
        y = y + dy;
        return *this;
    }

    void show()
    {
        cout << x << " " << y << endl;
    }
};

void updatePoint(Point *p, int dx, int dy)
{
    p->x = p->x + dx;
    p->y = p->y + dy;
}

int main()
{

    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    Point p(2, 3);

    p.move(2, 3).move(-1, 4);
    p.show();

    updatePoint(&p, 5, 1);
    p.show();

    return 0;
}
