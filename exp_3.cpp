#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    cout << "Sum = " << a + b << endl;
    cout << "Difference = " << a - b << endl;
    cout << "Product = " << a * b << endl;

    if (b != 0)
    {
        cout << "Quotient = " << a / b << endl;
        cout << "Remainder = " << a % b << endl;
    }

    if (a > b)
        cout << a << " is greater than " << b;
    else if (a < b)
        cout << a << " is less than " << b;
    else
        cout << "Both are equal";

    cout << "\nExpression = " << (a + b) * 2 - (b != 0 ? a / b : 0);

    return 0;
}
