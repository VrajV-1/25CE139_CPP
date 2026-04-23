#include<iostream>
#include<string>
#include<cmath>
using namespace std;

class bankloan
{

    string name;
    float loanamount;
    float interestrate;
    int tenure;
    float r=0.12;
    float tamount;
    float emi;

public:

    int bankid;
    bankloan();
    bankloan(int id,string nam,float lamount,int ten,float E,float tam);
    void loan();
    void displaydetail();

};

bankloan::bankloan()
{

}

bankloan::bankloan(int id,string nam,float lamount,int ten,float E,float tam)
{
    bankid=id;
    name=nam;
    loanamount=lamount;
    emi=E;
    tamount=tam;
    tenure=ten;
}

void loan(float E,float tam)
{

}

void bankloan::displaydetail()
{
    cout<<"\nID: "<<bankid;
    cout<<"\nName: "<<name;
    cout<<"\nLoan amount you have taken: "<<loanamount;
    cout<<"\nMonths: "<<tenure;
    cout<<"\nAt interest rate: 12%";
    cout<<"\nEMI: "<<emi;
    cout<<"\nTotal amount you have to pay: "<<tamount;
}

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    bankloan bl[10];
    int found=-1;
    int choice;
    menu:
    cout<<"\n1.Enter account\n2.Detail\n3.Exit\n";

    cout<<"Enter your choice: ";
    cin>>choice;

    int id,ten;
    string aname;
    float lamount;
    float E,tam;
    int i=0;

    switch(choice)
    {
    case 1:
        cout<<"Enter ID: ";
        cin>>id;

        cout<<"Account Holder Name: ";
        cin.ignore();
        getline(cin,aname);

        cout<<"Enter amount of loan you want: ";
        cin>>lamount;

        cout<<"For how many month do you want: ";
        cin>>ten;


        E=(lamount*0.12)*pow(1.12,ten)/pow(1.12,ten)-1;
        tam=E*ten+lamount;

        bl[i]=bankloan(id,aname,lamount,ten,E,tam);


        i++;
        goto menu;


   case 2:
        cout<<"Enter your ID: ";
        cin>>id;

        for(int i=0;i<10;i++)
        {
            if(bl[i].bankid==id)
            {
                found=i;
            }
        }
        if(found==-1)
        {
            cout<<"Invalid Account ID!!";
            goto menu;
        }

        bl[found].displaydetail();
        goto menu;


    case 3:
        break;
    }
}
