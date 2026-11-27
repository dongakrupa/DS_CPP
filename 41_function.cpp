#include<iostream>
using namespace std;

//fuction declaration
void sum();
void sub();
void mul();
void div();

//function definition
void sum()
{
    int x;
    int y;
    cout<<"enter the value of x"<<" "<<endl;
    cin>>x;
    cout<<"enter the value of y"<<" "<<endl;
    cin>>y;
    int sum=x+y;
    cout<<"sum is---->"<<sum<<endl;
}

void sub()
{
    int x;
    int y; 
    cout<<"enter the value of x"<<" "<<endl;
    cin>>x;
    cout<<"enter the value of y"<<" "<<endl;
    cin>>y;
    int sub=x-y;
    cout<<"sub is--->"<<sub<<endl;
}

void mul()
{
    int x;
    int y;
    cout<<"enter the value of x"<<" "<<endl;
    cin>>x;
    cout<<"enter the value of y"<<" "<<endl;
    cin>>y;
    int mul=x*y;
    cout<<"mul is---->"<<mul<<endl;
}

void div()
{
    int x;
    int y;
    cout<<"enter the value of x"<<" "<<endl;
    cin>>x;
    cout<<"enter the value of y"<<" "<<endl;
    cin>>y;
    int div=x/y;
    cout<<"div is----->"<<div<<endl;
}

int main()
{
    sum();
    sub();
    mul();
    div();
   
    
}

