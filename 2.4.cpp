#include<iostream>
#include<string>
using namespace std;

class store
{
    string itemname;
    float itemprice;
    int itemstock;

public:

    int itemid;
     store()
     {
        itemid = 0;
        itemname = "";
        itemprice = 0;
        itemstock = 0;
    }
    store(int id,string name,float price,int stock)
    {

        itemid=id;
        itemname=name;
        itemprice=price;
        itemstock=stock;

    }
    void addstock(int as);
    void sellstock(int ss);
    void displaystock();
};

 /*store::store(int id,string name,float price,int stock)
{
    itemid=id;
    itemname=name;
    itemprice=price;
    itemstock=stock;
}*/

void store::addstock(int as)
{
    itemstock+=as;
}

void store::sellstock(int ss)
{
    if(ss>itemstock)
    {
        cout<<"Insufficient Stock!!";
    }
    else
    {
        itemstock-=ss;
    }
}

void store::displaystock()
{
    cout<<"\nID: "<<itemid;
    cout<<"\nName: "<<itemname;
    cout<<"\nPrice: "<<itemprice;
    cout<<"\nStock: "<<itemstock;
}

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    int n;
    cout<<"Enter number of totall Item to Add: ";
    cin>>n;

    store r[n];

    int choice;

    menu:

    cout<<"\n1.Add Item\n2.Add Stock\n3.Sell Stock\n4.Display Stock\n5.Exit";

    cout<<"\nEnter your choice: ";
    cin>>choice;

    int id,stock;
    string name;
    float price;
    int as,ss;
    int i=0;
    int found=-1;
    int foundd=-1;
    switch(choice)
    {
        case 1:
            cout<<"Enter ID: ";
            cin>>id;
            cout<<"Enter name: ";
            cin.ignore();
            getline(cin,name);
            cout<<"Enter Price: ";
            cin>>price;
            cout<<"Enter Stock: ";
            cin>>stock;

            r[i]=store(id,name,price,stock);
            cout<<"\nItem Added Successfully\n";
            i++;

        goto menu;

        case 2:
            cout<<"Enter ID: ";
            cin>>id;

            for(int i=0;i<n;i++)
            {
                if(r[i].itemid==id)
                {
                    found=i;
                }
            }
            if(found==-1)
            {
                cout<<"Item not found!!";
                goto menu;
            }

            cout<<"Enter number of item to be add: ";
            cin>>as;

            r[found].addstock(as);

        goto menu;
        case 3:
            cout<<"Enter ID: ";
            cin>>id;

            for(int i=0;i<n;i++)
            {
                if(r[i].itemid==id)
                {
                    found=i;
                }
            }
            if(found==-1)
            {
                cout<<"Item not found!!";
                goto menu;
            }

            cout<<"Enter the Selled Item: ";
            cin>>ss;

            r[found].sellstock(ss);
        goto menu;
        case 4:
            cout<<"Enter ID: ";
            cin>>id;

            for(int i=0;i<n;i++)
            {
                if(r[i].itemid==id)
                {
                    foundd=i;
                }
            }
            if(foundd==-1)
            {
                cout<<"Item not found!!";
                goto menu;
            }

            r[foundd].displaystock();

        goto menu;
        case 5:
            break;
        goto menu;

        default:

            cout<<"Enter valid choice!!";
            goto menu;
    }
}
