#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    time_t now = time(0);

    cout << "SYSTEM INFORMATION\n";
    cout << "User: " << getenv("USERNAME") << endl;
    cout << "Computer: " << getenv("COMPUTERNAME") << endl;
    cout << "Date and time: " << ctime(&now);

    cout << "\nRESOURCE MONITORING\n";
    cout << "System information is displayed.";
    return 0;
}
