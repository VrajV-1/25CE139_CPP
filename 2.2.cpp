#include<iostream>
#include<string>
using namespace std;

class student
{
    int rollno;
    string name;
    int marks[3];

public:

    int sum=0;
    float avg;

    student()
    {
        rollno=1;
        name="Vraj Viradiya";
        marks[0]=98;
        marks[1]=97;
        marks[2]=96;
    }

    void display()
    {
        cout<<"Roll no.: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
        for(int i=0;i<3;i++)
        {
            cout<<"Marks of "<<i+1<<" is "<<marks[i]<<endl;
        }
    }

    student(int r,string n,int m[3])
    {
        rollno=r;
        name=n;
        for(int i=0;i<3;i++)
        {
            marks[i]=m[i];
        }
    }

    void average()
    {
        for(int i=0;i<3;i++)
        {
            sum+=marks[i];
        }
        avg=sum/3;

        cout<<"Average: "<<avg;
    }


};
int main()
{
    cout<<"25CE139"<<endl;
    cout<<"Vraj Viradiya"<<endl;

    student s1;
    student s2[10];


    int choice;

    menu:

    cout<<"\n1.Default Value\n2.Your Marks\n3.Exit\n";

    cout<<"Enter Your Choice: ";
    cin>>choice;

    int i=0;
    int r;
    int m[3];
    string n;


    switch(choice)
    {
    case 1:

        s1.display();
        goto menu;
    case 2:

        cout<<"Enter your roll no.: ";
        cin>>r;

        cout<<"Enter your Name: ";
        cin.ignore();              // if aa hu nai lakhu to name user pase thi levanu skip thai jashe
        getline(cin,n);

        for(int i=0;i<3;i++)
        {
            cout<<"Enter the marks of "<<i+1<<" subject: ";
            cin>>m[i];
        }

        s2[i]=student(r,n,m);
        s2[i].average();
        i++;

        goto menu;

    case 3:
        break;

    default:
        cout<<"Enter a Valid choice!!";
    }

cout<<"Thank You!";

}
