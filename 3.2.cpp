#include<iostream>
using namespace std;

int sum(int n,int arr[])
{
    if(n==0)
    {
        return 0;
    }

    return arr[n - 1] + sum(n - 1,arr);

}
int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    int n;
    cout<<"Enter n: ";
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int result=sum(n,arr);
    cout<<"sum(Recursive): "<<result<<endl;

     int sum=0;
    for(int i=0;i<n;i++)
    {

        sum+=arr[i];
    }

    cout<<"Sum(iteration): "<<sum<<endl;
}
