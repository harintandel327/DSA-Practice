#include<iostream>
using namespace std;
#define MAX 5
int top=-1;
int arr[MAX];
void push()
{
    int value;
    if(top==MAX-1)
    {
        cout<<"Stack is overflow.";
    }
    else
    {
        cout<<"Enter the value of push."<<endl;
        cin>>value;
        top++;
        arr[top]=value; 
        cout<<value <<" pushed into stack."<<endl;
    }
}
void pop()
{
    if(top==-1)
    {
        cout<<"stack underflow,cannot pop."<<endl;
    }
    else
    {
        cout<<arr[top]<<" poped from stack."<<endl;
        top--;
    }
}
void display()
{
    if(top==-1)
    {
        cout<<"stack is empty."<<endl;
    }
    else
    {
        cout<<"stack elements(top to bottom):"<<endl;
        for(int i=top;i>=0;i--)
        {
            cout<<arr[i]<<endl;
        }
    }
}
int main()
{
    int choice;
    cout<<"1.push"<<endl;
    cout<<"2.pop"<<endl;
    cout<<"3.display"<<endl;
    cout<<"4.exit"<<endl;
    do
    {
        cout<<"Enter your choice:"<<endl;
        cin>>choice;
        switch (choice)
        {
        case 1:
        push();
        break;
        case 2:
        pop();
        break;
        case 3:
        display();
        break;
        case 4:
        cout<<"Exit program."<<endl;
        break;
        default:
            break;
        }
    } while (choice!=4);
    
}