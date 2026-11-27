//Cricle
#include <iostream>
using namespace std;

int main()
{
    float r;
    float PI = 3.14;

    cout << "Enter radius: ";
    cin >> r;

    cout << "Diameter = " << 2 * r << endl;
    cout << "Circumference = " << 2 * PI * r << endl;
    cout << "Area = " << PI * r * r;

    return 0;
}