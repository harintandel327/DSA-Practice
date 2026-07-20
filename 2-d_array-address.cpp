#include<iostream>
using namespace std;
int main()
{
    int **a;
    int rows,cols;
    cout<<"Enter the value of rows:"<<endl;
    cin>>rows;
    cout<<"Enter the value of columns:"<<endl;
    cin>>cols;
    a=new int*[rows];
    for(int i=0;i<rows;i++)
    {
        a[i]=new int[cols];
    }
    cout<<"Enter the elements:"<<endl;
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            cin>>a[i][j];
        }
    }
    cout<<"Here is the address of elements:"<<endl;
    cout<<"Rows wise:"<<endl;
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            cout<<"Element["<<i<<"]["<<j<<"]:"<<&a[i][j]<<"   ";
        }
        cout<<endl;
    }
    cout<<"Columns wise:"<<endl;
    for(int i=0;i<cols;i++)
    {
        for(int j=0;j<rows;j++)
        {
            cout<<"Element["<<j<<"]["<<i<<"]:"<<&a[j][i]<<"   ";
        }
        cout<<endl;
    }
    for(int i=0;i<rows;i++)
    {
        delete[] a[i];
    }
    delete[]a;
    return 0;
}