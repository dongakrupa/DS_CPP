//switch case
#include<iostream>
using namespace std;
int main()
{
    int month;

    cout<<"enter number----->";
    cin>>month;

    switch (month)
    {
    case 11:
    case 12:
    case 1:
    case 2:
        cout<<"winter season";
        break;

     case 3:
     case 4:
     case 5:
     case 6:
        cout<<"summer season";
        break;

     case 7:
     case 8:
     case 9:
     case 10:
        cout<<"rainy season";
        break;
     
    
    default:
        cout<<"no season";
    }



    return 0;
}