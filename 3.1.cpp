#include<iostream>
using namespace std;

class employee
{
    string name;
    int basicsalary;
    int bonusamount;
    int totalsalary;
    int bonusno;

public:

    employee(string nam,int basics,int totals)
    {
        name=nam;
        basicsalary=basics;
        totalsalary=totals;
        bonusamount=500;
    }

    employee(string nam,int basics,int bonusa,int totals)
    {
        name=nam;
        basicsalary=basics;
        bonusamount=bonusa;
        totalsalary=totals;
    }

    employee()
    {
        name="";
        basicsalary=0;
        bonusamount=0;
        totalsalary=0;

    }

    inline void netsalary()
    {
        cout<<"\n\nName: "<<name;
        cout<<"\nBasic Salary: "<<basicsalary;
        cout<<"\nBonus Amount: "<<bonusamount;
        cout<<"\nTotal Salary: "<<totalsalary;

    }
};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    int n;
    string nam,ans;
    int basics,bonusa;
    int totals;
    int bonusn=500;

    cout<<"Enter total number of employees: ";
    cin>>n;

    employee *emp=new employee[n];

    for(int i=0;i<n;i++)
    {
        cout<<"Enter the name: ";
        cin.ignore();
        getline(cin,nam);
        cout<<"Enter Basic salary: ";
        cin>>basics;

        cout<<"If you wanna give extra bonus?";
        cin.ignore();
        getline(cin,ans);

        if(ans=="n")
        {
            totals=basics+500;
            emp[i]=employee(nam,basics,totals);
        }
        if(ans=="y")
        {
            cout<<"Enter amount of bonus: ";
            cin>>bonusa;
            totals=basics+bonusa;
            emp[i]=employee(nam,basics,bonusa,totals);

        }
    }
        for(int i=0;i<n;i++)
        {
            emp[i].netsalary();
        }
        delete[] emp;

        return 0;

}
