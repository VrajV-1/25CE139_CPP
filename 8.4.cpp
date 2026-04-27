#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main()
{

    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    ifstream file;
    string path;

    while(true)
    {
        cin >> path;
        file.open(path.c_str());

        if(file.is_open())
        {
            break;
        }
        else
        {
            cout << "File not found" << endl;
        }
    }

    string line;
    int lineNo = 1;

    while(getline(file, line))
    {
        stringstream ss(line);
        int num;
        int sum = 0;
        int count = 0;
        string word;
        int valid = 1;

        while(ss >> word)
        {
            stringstream check(word);

            if(check >> num && check.eof())
            {
                sum = sum + num;
                count++;
            }
            else
            {
                valid = 0;
                break;
            }
        }

        if(valid == 1 && count > 0)
        {
            cout << "Line " << lineNo << " Sum = " << sum;
            cout << " Average = " << (float)sum / count << endl;
        }
        else
        {
            cout << "Line " << lineNo << " Corrupted Data" << endl;
        }

        lineNo++;
    }

    file.close();

    return 0;
}
