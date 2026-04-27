#include <iostream>
#include <map>
#include <vector>
#include <string>
using namespace std;

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    map<string, vector<string> > dir;
    int choice;

    while(true)
    {
        cout << "1 Add Folder" << endl;
        cout << "2 Add File" << endl;
        cout << "3 Display" << endl;
        cout << "4 Exit" << endl;

        cin >> choice;

        if(choice == 1)
        {
            string folder;
            cin >> folder;

            dir[folder];
        }
        else if(choice == 2)
        {
            string folder, file;
            cin >> folder >> file;

            dir[folder].push_back(file);
        }
        else if(choice == 3)
        {
            map<string, vector<string> >::iterator it;

            for(it = dir.begin(); it != dir.end(); it++)
            {
                cout << it->first << ":" << endl;

                for(int i = 0; i < it->second.size(); i++)
                {
                    cout << it->second[i] << endl;
                }
            }
        }
        else if(choice == 4)
        {
            break;
        }
    }

    return 0;
}
