#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    MEMORYSTATUSEX mem;
    mem.dwLength = sizeof(mem);

    for (int i = 1; i <= 3; i++)
    {
        GlobalMemoryStatusEx(&mem);

        cout << "Check " << i << endl;

        cout << "Memory Usage: "
             << mem.dwMemoryLoad << "%" << endl;

        if (mem.dwMemoryLoad > 80)
            cout << "WARNING: High memory usage\n";
        else
            cout << "Memory usage OK\n";

        Sleep(1000);
    }

    return 0;
}
