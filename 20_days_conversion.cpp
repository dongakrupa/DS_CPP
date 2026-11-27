//Days Conversion
#include <iostream>
using namespace std;

int main()
{
    int totalDays, years, remainingDays, weeks, days;

    cout << "Enter total days: ";
    cin >> totalDays;

    years = totalDays / 365;
    remainingDays = totalDays % 365;

    weeks = remainingDays / 7;
    days = remainingDays % 7;

    cout << "Years = " << years << endl;
    cout << "Weeks = " << weeks << endl;
    cout << "Remaining Days = " << days;

    return 0;
}