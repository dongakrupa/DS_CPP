//write to take a number from the user and print the season
#include<iostream>
using namespace std;
int main()
{
    int month;

    cout<<"enter number----->";
    cin>>month;

    if(month==11 || month ==12||month==1||month==2)
    {
        cout<<"Winter season";
    }
    else if(month==3||month==4||month==5||month==6)
    {
        cout<<"summer season";
    }
    else if(month==7||month==8||month==9||month==10)
    {
        cout<<"rainy season";
    }
    else
    {
        cout<<"no season";
    }
    return 0;
}