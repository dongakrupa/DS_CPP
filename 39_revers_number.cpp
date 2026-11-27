//revers number
#include<iostream>
using namespace std;
int main()
{
    int n,rev=0;

    cout<<"enter number--->";
    cin>>n;
    

    while(n!=0)
    {
        int digit= n % 10;
        rev= rev *10 + digit;
        n/=10;
    }

    cout<<"revers number is:"<<rev;

    return 0;
}