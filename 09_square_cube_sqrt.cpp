//Take a number from the user and print its square, cube, and square root.
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Square = " << n * n << endl;
    cout << "Cube = " << n * n * n << endl;
    cout << "Square Root = " << sqrt(n);

    return 0;
}