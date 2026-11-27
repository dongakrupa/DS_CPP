//scope
#include<iostream>
using namespace std;
int main()
{
    int a=10;
    if(true)
    {
        int a=20;
        cout<<"inner value is"<<" "<<a<<endl;
    }
        cout<<"outer value is"<<" "<<a<<endl;

        return 0;
}