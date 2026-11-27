//write a program to count the total number of notes in given amount
#include<iostream>
using namespace std;
int main()
{
    int amt=3885;

    if(amt>=500)
    {
        int notes = amt/500;
        amt = amt % 500;
        cout<<"total count of 500 notes are:"<<notes<<endl;
    }

     if(amt>=200)
    {
        int notes = amt/200;
        amt = amt % 200;
        cout<<"total count of 200 notes are:"<<notes<<endl;
    }

     if(amt>=100)
    {
        int notes = amt/100;
        amt = amt % 100;
        cout<<"total count of 100 notes are:"<<notes<<endl;
    }

     if(amt>=50)
    {
        int notes = amt/50;
        amt = amt % 50;
        cout<<"total count of 50 notes are:"<<notes<<endl;
    }

     if(amt>=20)
    {
        int notes = amt/20;
        amt = amt % 20;
        cout<<"total count of 20 notes are:"<<notes<<endl;
    }

     if(amt>=10)
    {
        int notes = amt/10;
        amt = amt % 10;
        cout<<"total count of 10 notes are:"<<notes<<endl;
    }

     if(amt>=5)
    {
        int notes = amt/5;
        amt = amt % 5;
        cout<<"total count of 5 notes are:"<<notes<<endl;
    }

     if(amt>=2)
    {
        int notes = amt/2;
        amt = amt % 2;
        cout<<"total count of 2 notes are:"<<notes<<endl;
    }
    return 0;

}