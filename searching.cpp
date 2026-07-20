#include<iostream>
#include<stdbool.h>
using namespace std;
int main()
{
    int n,value;
    cout<<"Enter the size of array:"<<endl;
    cin>>n;
    int a[n+1];
    cout<<"Enter the elements of array:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Element "<<i+1<<":";
        cin>>a[i];
    }
    cout<<"Enter the value for searching:";
    cin>>value;
    bool b=false;
    for(int i=0;i<n;i++)
    {
        if(a[i]==value)
        {
            b=true;
            cout<<"Your value "<<a[i]<<" is "<<i+1<<" Element."<<endl;
        }
    }
    if(b==false)
        {
            cout<<"Your value is not match."<<endl;
        }
    return 0;
}