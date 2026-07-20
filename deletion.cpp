#include<iostream>
#include<stdbool.h> 
using namespace std;
int main()
{
    int n,value;
    cout<<"Enter the size of array:"<<endl;
    cin>>n;
    int a[n];
    cout<<"Enter the eleemnt of array:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Eleemnt "<<i<<":";
        cin>>a[i];
    }
    cout<<"Enter the number you want to delete."<<endl;
    cin>>value;
    int size=n-1;
    bool b=false;
    for(int i=0;i<n;i++)
    {
        if(a[i]==value)
        {
            b=true;
            for(int j=i;j<n;j++)
            {
                a[j]=a[j+1];
            }
            i--;
        }
    }
    if(b==false)
    {
        cout<<"Your number is not match."<<endl;
    }
    else
    {
        cout<<"Your array is:"<<endl;
        for(int i=0;i<size;i++)
        {
            cout<<a[i]<<" ";
        }
    }
    return 0;
}
