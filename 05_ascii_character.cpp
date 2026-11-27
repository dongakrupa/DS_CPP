//Take an ASCII value from the user and print the corresponding character
#include <iostream>
using namespace std;

int main()
{
    int ascii;

    cout << "Enter ASCII value: ";
    cin >> ascii;

    cout << "Character = " << char(ascii);

    return 0;
}