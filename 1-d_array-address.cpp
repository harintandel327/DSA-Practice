#include<iostream>
using namespace std;
int main()
{
    int *a,n;
    cout<<"Enter the size of array:"<<endl;
    cin>>n;
    a=new int[n];
    cout<<"Enter the array element:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Element"<<i+1<<":";
        cin>>a[i];
    }
    cout<<"The address of array is:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"element"<<i+1<<":"<<&a[i]<<endl;
    }
    delete[] a;
    return 0;
}