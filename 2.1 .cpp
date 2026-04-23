#include<iostream>
using namespace std;

class rectangle
{
    float breadth,leng;
    float area;
    float perimeter;

public:

    int rectangleid;
    void setdata(int id,float len,float bre);
    int areaofrectangle();
    int perimeterofrectangle();
    void editdata(float ulen,float ubre);

};

void rectangle::setdata(int id,float len,float bre)
{
    rectangleid=id;
    breadth=bre;
    leng=len;
}

int rectangle::areaofrectangle()
{
    area=leng*breadth;

    return area;
}

int rectangle::perimeterofrectangle()
{
    perimeter=2*(leng+breadth);

    return perimeter;
}

void rectangle::editdata(float ulen,float ubre)
{
    leng=ulen;
    breadth=ubre;
}

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    rectangle r[20];
    int choice;
menu:

    cout<<"\n1.Add Rectangle\n2.Area\n3.Perimeter\n4.Edit data\n5.Exit\n";

    cout<<"Enter your chioce: ";
    cin>>choice;

    int i=0;
    int serialid;
    float ulen,ubre,len,bre;
    int found=-1;


    switch(choice)
    {
    case 1:
        cout<<"Enter the Unique Serial Number of Rectangle: ";
        cin>>serialid;

        cout<<"Enter the Lenght of rectangle: ";
        cin>>len;

        cout<<"Enter the Breadth of Rectangle: ";
        cin>>bre;

        r[i].setdata(serialid,len,bre);
        i++;

        goto menu;

    case 2:

        cout<<"Enter the Serialid of Rectangle: ";
        cin>>serialid;

        for(int i=0;i<20;i++)
        {
            if(r[i].rectangleid==serialid)
            {
                found=i;
            }
        }

        if(found==-1)
        {
            cout<<"Specific Rectangle not found!!";
            goto menu;
        }
        else
        {
            cout<<"Rectangle found.\n";
        }

        cout<<"Area: "<<r[found].areaofrectangle();

        goto menu;

    case 3:

        cout<<"Enter the Serialid of Rectangle: ";
        cin>>serialid;

        for(int i=0;i<20;i++)
        {
            if(r[i].rectangleid==serialid)
            {
                found=i;
            }
        }

        if(found==-1)
        {
            cout<<"Specific Rectangle not found!!";
            goto menu;
        }
        else
        {
            cout<<"Rectangle found.\n";
        }

        cout<<"Perimeter: "<<r[found].perimeterofrectangle();
        goto menu;

    case 4:

        cout<<"Enter the Serialid of Rectangle: ";
        cin>>serialid;

        for(int i=0;i<20;i++)
        {
            if(r[i].rectangleid==serialid)
            {
                found=i;
            }
        }

        if(found==-1)
        {
            cout<<"Specific Rectangle not found!!";
            goto menu;
        }
        else
        {
            cout<<"Rectangle found.\n";
        }

        cout<<"Enter Updated Length: ";
        cin>>ulen;

        cout<<"Enter Updated Breadth: ";
        cin>>ubre;

        r[found].editdata(ulen,ubre);
        goto menu;

    case 5:

        break;

    default:
        cout<<"Enter Valid choice!!";

        goto menu;
    }
}
