// the sum of digit of a number
#include <iostream>
using namespace std;

int main()
{
    int n, sum = 0, digit;

    cout << "Enter a number: ";
    cin >> n;

    while (n > 0)
    {
        digit = n % 10;   // Get last digit
        sum = sum + digit;
        n = n / 10;       // Remove last digit
    }

    cout << "Sum of digits = " << sum;

    return 0;
}