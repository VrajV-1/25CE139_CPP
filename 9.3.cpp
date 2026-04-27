#include <iostream>
#include <set>
#include <vector>
using namespace std;

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    int n;
    cin >> n;

    set<int> s;

    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        s.insert(x);
    }

    cout << "Unique Elements:" << endl;

    set<int>::iterator it;

    for(it = s.begin(); it != s.end(); it++)
    {
        cout << *it << " ";
    }

    cout << endl;

    vector<int> v;

    for(it = s.begin(); it != s.end(); it++)
    {
        v.push_back(*it);
    }

    cout << "Vector Elements:" << endl;

    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}
