//Write a program to input marks of five subjects Physics, Chemistry, Biology, Mathematics and Computer. Calculate percentage and grade.
#include<iostream>
using namespace std;
int main()
{

     int phy,chem,bio,maths,com,total,percentage;

     cout<<"enter physics mark--->";
     cin>>phy;

     cout<<"enter chemistry mark--->";
     cin>>chem;
     
     cout<<"enter biology mark--->";
     cin>>bio;

     cout<<"enter maths mark--->";
     cin>>maths;
     
     cout<<"enter computer mark--->";
     cin>>com;
     
    total=phy+chem+bio+maths+com;
    percentage=total/5;

    cout<<"percentage is =" <<percentage << "%" <<endl;

    if (percentage >= 90)
        cout << "Grade A";
    else if (percentage >= 80)
        cout << "Grade B";
    else if (percentage >= 70)
        cout << "Grade C";
    else if (percentage >= 60)
        cout << "Grade D";
    else if (percentage >= 40)
        cout << "Grade E";
    else
        cout << "Grade F";

     
 




    return 0;
}