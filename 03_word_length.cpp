//Take a word from the user and print its length
#include <iostream>
using namespace std;

int main()
{
    string word;

    cout << "Enter a word: ";
    cin >> word;

    cout << "Length = " << word.length();

    return 0;
}