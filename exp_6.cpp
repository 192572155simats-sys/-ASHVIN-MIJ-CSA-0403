#include <iostream>
#include <fstream>
#include <sys/stat.h>
using namespace std;

int main()
{
    ofstream file("report.txt");
    file << "Operating Systems Lab";
    file.close();

    cout << "File created successfully.\n";

    chmod("report.txt", S_IREAD);

    cout << "Read permission applied.\n";

    chmod("report.txt", S_IREAD | S_IWRITE);

    cout << "Read and write permissions applied.\n";

    return 0;
}
