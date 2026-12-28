#include <iostream>
using namespace std;

int main()
{
    int mark, n, day;

    cout << "Enter mark: ";
    cin >> mark;

    if (mark >= 90)
        cout << "Grade: S\n";
    else if (mark >= 75)
        cout << "Grade: A\n";
    else if (mark >= 50)
        cout << "Grade: B\n";
    else
        cout << "Grade: Fail\n";

    cout << "Enter number: ";
    cin >> n;

    if (n % 2 == 0)
        cout << "Even\n";
    else
        cout << "Odd\n";

    cout << "Enter day number (1-7): ";
    cin >> day;

    switch (day)
    {
        case 1: cout << "Sunday"; break;
        case 2: cout << "Monday"; break;
        case 3: cout << "Tuesday"; break;
        case 4: cout << "Wednesday"; break;
        case 5: cout << "Thursday"; break;
        case 6: cout << "Friday"; break;
        case 7: cout << "Saturday"; break;
        default: cout << "Invalid day";
    }

    return 0;
}
