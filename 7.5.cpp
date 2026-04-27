#include <iostream>
using namespace std;

class Grading
{
protected:
    int marks;

public:
    Grading(int m)
    {
        marks = m;
    }

    virtual void grade() = 0;
};

class Undergraduate : public Grading
{
public:
    Undergraduate(int m) : Grading(m)
    {
    }

    void grade()
    {
        if (marks >= 75)
            cout << "Undergraduate Grade: A" << endl;
        else if (marks >= 60)
            cout << "Undergraduate Grade: B" << endl;
        else if (marks >= 40)
            cout << "Undergraduate Grade: C" << endl;
        else
            cout << "Undergraduate Grade: Fail" << endl;
    }
};

class Postgraduate : public Grading
{
public:
    Postgraduate(int m) : Grading(m)
    {
    }

    void grade()
    {
        if (marks >= 80)
            cout << "Postgraduate Grade: A" << endl;
        else if (marks >= 65)
            cout << "Postgraduate Grade: B" << endl;
        else if (marks >= 50)
            cout << "Postgraduate Grade: C" << endl;
        else
            cout << "Postgraduate Grade: Fail" << endl;
    }
};

int main()
{
    cout << "Vraj Viradiya" << endl;
    cout << "25CE139" << endl;

    Grading *g;

    Undergraduate u(72);
    Postgraduate p(78);

    g = &u;
    g->grade();

    g = &p;
    g->grade();

    return 0;
}
