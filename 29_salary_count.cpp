//salary count
#include <iostream>
using namespace std;

int main()
{
    float basicSalary, HRA, DA, grossSalary;

    cout << "Enter basic salary: ";
    cin >> basicSalary;

    if (basicSalary <= 10000)
    {
        HRA = basicSalary * 20 / 100;
        DA = basicSalary * 80 / 100;
    }
    else if (basicSalary <= 20000)
    {
        HRA = basicSalary * 25 / 100;
        DA = basicSalary * 90 / 100;
    }
    else
    {
        HRA = basicSalary * 30 / 100;
        DA = basicSalary * 95 / 100;
    }

    grossSalary = basicSalary + HRA + DA;

    cout << "HRA = " << HRA << endl;
    cout << "DA = " << DA << endl;
    cout << "Gross Salary = " << grossSalary << endl;

    return 0;
}