#include <iostream>
#include <iomanip>
using namespace std;

ostream& currency(ostream& out)
{
    out << "Rs ";
    return out;
}

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    cout << setfill('-') << setw(40) << "" << endl;
    cout << setfill(' ');

    cout << setw(15) << "Name";
    cout << setw(10) << "Marks";
    cout << setw(15) << "Fees" << endl;

    cout << setfill('-') << setw(40) << "" << endl;
    cout << setfill(' ');

    cout << setw(15) << "Amit";
    cout << setw(10) << 89;
    cout << setw(10) << currency << fixed << setprecision(2) << 1500.50 << endl;

    cout << setw(15) << "Neha";
    cout << setw(10) << 76;
    cout << setw(10) << currency << fixed << setprecision(2) << 1800.75 << endl;

    cout << setw(15) << "Riya";
    cout << setw(10) << 92;
    cout << setw(10) << currency << fixed << setprecision(2) << 2000.00 << endl;

    cout << setfill('-') << setw(40) << "" << endl;

    return 0;
}
