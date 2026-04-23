/*class library
variables bookid , title , author , number of available copies
function adding a book , issuing a book (if available) , return a book , display total books. */

#include<iostream>
using namespace std;

class library
{
    //int bookid;
    char title[20];
    char author[20];
    int noofcopies;

public:
    int bookid;
    void addbook(char t[20],char a[20],int id,int bn);
    void issuebook(int n);
    void returnbook(int n);
    void displaybook();
};

void library::addbook(char t[20],char a[20],int id,int bn)
{
    title[20]=t[20];
    author[20]=a[20];
    bookid=id;
    noofcopies=bn;

}

void library::issuebook(int numberofbook)
{
    if(numberofbook>noofcopies)
    {
        cout<<"Insufficient Books!!";
    }

    else
    {
        noofcopies-=numberofbook;
    }
}

void library::returnbook(int numberbook)
{
    noofcopies+=numberbook;
}

void library::displaybook()
{
    cout<<"Number of copies is: "<<noofcopies;
}


int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    library l[10];

    int choice;
    int i=0;
    char btitle[20];
    char bauthor[20];
    int bnumber;
    int bid,ncopies,bn;
    int found=-1;

    menu:

        cout<<"\n1.Add book\n2.Issue book\n3.Return book\n4.Display Book\n5.Exit\n";

        cout<<"Enter a choice: "<<endl;
        cin>>choice;

        switch(choice)
{

    case 1:
        //addbook

        cout<<"Enter the Book Title: ";
        cin>>btitle;

        cout<<"Enter the Author name: ";
        cin>>bauthor;

        cout<<"Enter the book id: ";
        cin>>bid;

        cout<<"Enter the number of books: ";
        cin>>bn;

        l[i].addbook(btitle,bauthor,bid,bn);
       // l[i].returnbook(bn);
        i++;

        goto menu;

   case 2 :
        //issuebook

        cout<<"Enter the book id: ";
        cin>>bid;

        for(int i=0;i<10;i++)
        {
            if(l[i].bookid==bid)
            {
                found=i;
            }
        }

        if(found==-1)
        {
            cout<<"Book not found!!\n";
            goto menu;
        }
        else
        {
            cout<<"Book found\n";
        }

        cout<<"How many copies do you want: ";
        cin>>ncopies;

        l[found].issuebook(ncopies);

        goto menu;

    case 3:
        //returnbook
        cout<<"Enter the book id: ";
        cin>>bid;

        for(int i=0;i<10;i++)
        {
            if(l[i].bookid==bid)
            {
                found=i;
            }
        }

        if(found==-1)
        {
            cout<<"Book not found!!\n";
            goto menu;
        }
        else
        {
            cout<<"Book found\n";
        }

        cout<<"How many copies to add: ";
        cin>>ncopies;

        l[found].returnbook(ncopies);

        goto menu;

    case 4:
        //totalbook
        cout<<"Enter the book id: ";
        cin>>bid;

         for(int i=0;i<10;i++)
        {
            if(l[i].bookid==bid)
            {
                found=i;
            }
        }

        if(found==-1)
        {
            cout<<"Book not found!!";
            goto menu;
        }
        else
        {
            cout<<"Book found\n";
        }

       l[found].displaybook();
        goto menu;

    case 5:
        break;

    default:
        cout<<"Enter a Vaild choice!!";
        goto menu;

}
}

