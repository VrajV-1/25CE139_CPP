#include<iostream>
using namespace std;

class bank_account
{
    //double account_number;
    char account_name[20];
    double balance;

public:

    //Function Declaration
    double account_number;
    void setdetail(char nam[20],double num,double bal); //it store details of accounts
    void deposit(int d);
    void withdraw(int w);
    void showbalance();
    void numberofaccount(int i);

};

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    bank_account b[10];                         //class ne array na form ma store kayru
    int choice;                                 //choice for switch case
    double accnumber,bal;
    char accname[20];
    int depo,withdr;
    int i=0;
    int found=-1;                             //found=-1 ena mate kemke jyare withdraw ke deposit thase tyare account found karva mate ane =-1 kem kemke ee array=0 thi store thase
    int foundw=-1;
    int founds=-1;
    cout<<"Name   : Vraj Viradiya "<<endl;
    cout<<"ID no. : 25CE139 "<<endl;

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

        i++;                                                        //i++ kemke account creation vadhe ch
        goto menu;

    case 2:

        cout<<"Enter account number: ";
        cin>>accnumber;

    for(int i=0;i<9;i++)                                        //account found karva mate
        {
            if(b[i].account_number==accnumber)
            {
                found=i;                                        //agr found thase to ee iteration found ma store thai jashe ane pachi badhu found na iteration ma j thase etle ee account found thaya pachi ee account number ma j deposit withdraw and all
            }
        }

        if(found==-1)
        {
            cout<<"Account not found!!";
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
        for(int i=0;i<9;i++)
        {
            if(b[i].account_number==accnumber)
            {
                foundw=i;
            }
        }

        if(foundw==-1)
        {
            cout<<"Account not found!!";
            goto menu;
        }
        else
        {
            cout<<"Account Found\n";
        }

        cout<<"Enter amount to be withdraw: ";
        cin>>withdr;

        b[foundw].withdraw(withdr);

        b[foundw].showbalance();

        goto menu;

    case 4:


        cout<<"Enter account number: ";
        cin>>accnumber;
        for(int i=0;i<9;i++)
        {
            if(b[i].account_number==accnumber)
            {
                founds=i;
            }
        }

        if(founds==-1)
        {
            cout<<"Account not found!!";
            goto menu;
        }
        else
        {
            cout<<"Account Found\n";
        }

        b[founds].showbalance();

        goto menu;

    case 5:

        break;


    default:
        cout<<"Enter a Valid choice!!";

        goto menu;
    }
        cout<<endl;
        cout<<"Thank you!";
}


    void bank_account::setdetail(char nam[20],double num,double bal) //it store details of accounts
    {
        account_name[20]=nam[20];
        account_number=num;
        balance=bal;
    }

    void bank_account::deposit(int d)
    {
        balance+=d;
    }

    void bank_account::withdraw(int w)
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

    void bank_account::showbalance()
    {
        cout<<"Balance: "<<balance;
    }



    void bank_account::numberofaccount(int i)
    {
        i++;
    }
