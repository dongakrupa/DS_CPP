#include <iostream>
using namespace std;

int main()
{
    string friends[5];

    cout << "Enter 5 friend names:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cin >> friends[i];
    }

    cout << "\nMy 5 friends are:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cout << friends[i] << endl;
    }

    return 0;
}