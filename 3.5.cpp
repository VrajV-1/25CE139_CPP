#include <iostream>
#include <string>
using namespace std;

long long superDigit(long long n)
{
    if(n < 10)
    return n;

    long long sum = 0;

    while(n > 0)
    {
        sum = sum + n % 10;
        n = n / 10;
    }

    return superDigit(sum);
}

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    string n;
    int k;

    cin >> n >> k;

    long long sum = 0;

    for(int i = 0; i < n.size(); i++)
    {
        sum = sum + (n[i] - '0');
    }

    sum = sum * k;

    cout << superDigit(sum);

    return 0;
}
