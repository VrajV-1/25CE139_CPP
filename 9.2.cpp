#include <iostream>
#include <map>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    string line;
    getline(cin, line);

    map<string, int> m;

    stringstream ss(line);
    string word;

    while(ss >> word)
    {
        m[word]++;
    }

    map<string, int>::iterator it;

    for(it = m.begin(); it != m.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }

    return 0;
}
