#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    int choice;

    while(true)
    {
        cout << "1 Add Item\n";
        cout << "2 View All Items\n";
        cout << "3 Search Item\n";
        cout << "4 Exit\n";
        cin >> choice;

        if(choice == 1)
        {
            ofstream file("inventory.txt", ios::app);

            string name;
            int quantity;
            float price;

            cin >> name >> quantity >> price;

            file << name << " " << quantity << " " << price << endl;

            file.close();
        }
        else if(choice == 2)
        {
            ifstream file("inventory.txt");

            string name;
            int quantity;
            float price;

            while(file >> name >> quantity >> price)
            {
                cout << name << " " << quantity << " " << price << endl;
            }

            file.close();
        }
        else if(choice == 3)
        {
            ifstream file("inventory.txt");

            string searchName;
            cin >> searchName;

            string name;
            int quantity;
            float price;
            int found = 0;

            while(file >> name >> quantity >> price)
            {
                if(name == searchName)
                {
                    cout << name << " " << quantity << " " << price << endl;
                    found = 1;
                }
            }

            if(found == 0)
            {
                cout << "Item not found\n";
            }

            file.close();
        }
        else if(choice == 4)
        {
            break;
        }
    }

    return 0;
}
