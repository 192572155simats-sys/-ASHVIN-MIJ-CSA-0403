#include <iostream>
#include <windows.h>
#include <cstdlib>
using namespace std;

int main()
{
    cout << "Process ID: "
         << GetCurrentProcessId() << endl;

    cout << "Thread ID: "
         << GetCurrentThreadId() << endl;

    cout << "User Name: "
         << getenv("USERNAME") << endl;

    cout << "Process information retrieved.";

    return 0;
}
