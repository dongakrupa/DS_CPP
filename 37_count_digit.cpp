//digit of sum
#include <iostream>
using namespace std;

int main()
{
    int num=5432;
    int count=0;
    int sum;

    while(num!=0)
    {
        num=num/10;
        count++;
    }
    cout<<"total digit---->"<<count<<endl;
    return 0;
}