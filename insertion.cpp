#include<iostream>
using namespace std;
int main()
{
    int n,value,index;
    cout<<"Enter the size of array:"<<endl;
    cin>>n;
    int a[n+1];
    cout<<"Enter the element of arrays:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Element "<<i+1<<": ";
        cin>>a[i];
    }
    cout<<"Enter index where you want to add number:"<<endl;
    cin>>index;
    cout<<"Enter the value:"<<endl;
    cin>>value;
    int size=n+1;
    for(int i=n;i>index;i--)
    {
        a[i]=a[i-1];
    }
    a[index]=value;
    cout<<"Your array is:"<<endl;
    for(int i=0;i<size;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}