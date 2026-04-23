#include<iostream>
using namespace std;

class bank_account
{

    char account_name[20];
    double balance;

public:
    double account_number;
    void setdetail(char nam[20],double num,double bal)
    {
        account_name[20]=nam[20];
        account_number=num;
        balance=bal;
    }

    int isaccount(double num)
    {
            for(int i=1;i<=10;i++)
            {
                if(num==account_number)
                {
                    return 1;
                }
                else
                 {
                     return 0;
                 }
            }
    }

        void deposit(int d)
        {
            balance+=d;
        }

        void withdraw(int w)
        {
            if(w>balance)
        {
            cout<<"Insufficient Balance!!\n";
        }
        else
        {
            balance-=w;
            cout<<"Withdraw amount is: "<<w<<endl;
        }
        }

        void showbalance()
        {
            cout<<"Balance: "<<balance;
        }


};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    bank_account b[10];
    int choice;
    double accnumber,bal;
    char accname[20];
    int depo,withdr;
    int found=-1;
    int i=0;


    menu:

    cout<<endl;
    cout<<"\n1.Create Account\n2.Deposit\n3.Withdraw\n4.CheckBalance\n5.Exit\n";

    cout<<"Enter your choice: ";
    cin>>choice;

    switch(choice)
    {
    case 1:
        cout<<"Enter the Account Holder name: ";
        cin>>accname;

        cout<<"Enter the Account Number: ";
        cin>>accnumber;

        cout<<"Add some intial balance(>500): ";
        cin>>bal;

        b[i].setdetail(accname,accnumber,bal);

        i++;
        goto menu;

    case 2:

        cout<<"Enter account number: ";
        cin>>accnumber;

        for(int i=0;i<10;i++)
        {
            if(b[i].account_number==accnumber)
            {
                found=i;
            }
        }
        if(found==-1)
        {
            cout<<"Account not found!!\n";
            goto menu;
        }
        else
        {
            cout<<"Account Found\n";
        }

        cout<<"Enter amount you want to deposit: ";
        cin>>depo;

        b[found].deposit(depo);

        b[found].showbalance();

        goto menu;

    case 3:



        cout<<"Enter account number: ";
        cin>>accnumber;

        for(int i=0;i<10;i++)
        {
            if(b[i].account_number==accnumber)
            {
                found=i;
            }
        }
        if(found==-1)
        {
            cout<<"Account not found!!";
            goto menu;
        }
        else
        {
            cout<<"Account Found";
        }


        cout<<"Enter amount to be withdraw: ";
        cin>>withdr;

        b[found].withdraw(withdr);

        b[found].showbalance();

        goto menu;

    case 4:


        cout<<"Enter account number: ";
        cin>>accnumber;

        for(int i=0;i<10;i++)
        {
            if(b[i].account_number==accnumber)
            {
                found=i;
            }
        }
        if(found==-1)
        {
            cout<<"Account not found!!";
            goto menu;
        }
        else
        {
            cout<<"Account Found";
        }


        b[found].showbalance();

        goto menu;

    case 5:

        break;
    }
        cout<<endl;
        cout<<"Thank you!";
}
