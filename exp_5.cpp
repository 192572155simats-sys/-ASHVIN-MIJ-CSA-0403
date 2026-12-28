#include <iostream>
using namespace std;

int factorial(int n)
{
    int f = 1;

    while (n > 1)
    {
        f = f * n;
        n--;
    }

    return f;
}

bool prime(int n)
{
    if (n < 2)
        return false;

    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;

    return true;
}

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Factorial = " << factorial(n) << endl;

    cout << "Multiplication table:\n";

    for (int i = 1; i <= 5; i++)
        cout << n << " x " << i << " = " << n * i << endl;

    cout << "Prime numbers: ";

    for (int i = 2; i <= n; i++)
        if (prime(i))
            cout << i << " ";

    return 0;
}
