#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the size of array."<<endl;
    cin>>n;
    int a[n];
    cout<<"Enter the element of array"<<endl;
    for (int i=0;i<n;i++)
    {
        cout<<"Element "<<i+1<<":";
        cin>>a[i];
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp;
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    cout<<"Sorting in ascending order:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}