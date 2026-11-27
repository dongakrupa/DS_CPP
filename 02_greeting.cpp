//Take a name from the user and print a greeting message using that name.
#include <iostream>
using namespace std;

int main()
{
    string name;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Hello " << name << "! Welcome.";

    return 0;
}