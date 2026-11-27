//print table and sum
#include <iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    for (int i = 1; i <= 10; i++)
    {
        cout << n << " x " << i << " = " << n * i << endl;
        sum = sum + (n * i);
    }

    cout << "Sum = " << sum;

    return 0;
}