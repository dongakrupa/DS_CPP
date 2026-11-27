//Fahrenheit to Celsius
#include <iostream>
using namespace std;

int main()
{
    float fahrenheit, celsius;

    cout << "Enter Fahrenheit: ";
    cin >> fahrenheit;

    celsius = (fahrenheit - 32) * 5 / 9;

    cout << "Celsius = " << celsius;

    return 0;
}