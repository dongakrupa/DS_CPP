//check whatevet is cha or digit
#include<iostream>
using namespace std;
int main ()
{
    char ch;

    cout<<"enter char";
    cin>>ch;

    if((int)ch>=48 && (int)ch<=57)
    {
        cout<<"value is digit";
    }
    else if((int)ch>=65 && (int)ch<=90)
    {
        cout<<"value is upper case alphabet";
    }
    else if((int)ch>=97 && (int)ch<=122)
    {
        cout<<"value is lower case alphabet";
    }
    else
    {
        cout<<"value is other symbol";
    }
    return 0;

}