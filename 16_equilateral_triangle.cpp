//Equilateral Triangle
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float side, area;

    cout << "Enter side: ";
    cin >> side;

    area = (sqrt(3) / 4) * side * side;

    cout << "Area = " << area;

    return 0;
}