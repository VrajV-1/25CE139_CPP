#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
    string name;
    int age;

    // Default constructor
    Person()
    {
        name = "";
        age = 0;
    }

    // Parameterized constructor
    Person(string n, int a)
    {
        name = n;
        age = a;
    }
};

class Employee : public Person
{
public:
    int id;

    // Default constructor
    Employee() : Person()
    {
        id = 0;
    }

    // Parameterized constructor
    Employee(string n, int a, int i) : Person(n, a)
    {
        id = i;
    }
};

class Manager : public Employee
{
public:
    string department;

    // Default constructor
    Manager() : Employee()
    {
        department = "";
    }

    // Parameterized constructor
    Manager(string n, int a, int i, string d) : Employee(n, a, i)
    {
        department = d;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "ID: " << id << endl;
        cout << "Department: " << department << endl;
    }
};

int main()
{
    cout << "Vraj Viradiya" << endl;
    cout << "25CE139" << endl;

    int n;
    cin >> n;

    Manager m[100];

    for (int i = 0; i < n; i++)
    {
        string name, dept;
        int age, id;

        cin >> name >> age >> id >> dept;

        m[i] = Manager(name, age, id, dept);
    }

    for (int i = 0; i < n; i++)
    {
        m[i].display();
        cout << endl;
    }

    return 0;
}
