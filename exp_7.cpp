#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main()
{
    ofstream file("sample.txt");

    file << "Welcome to Operating Systems Lab";
    file.close();

    cout << "File created and data written.\n";

    ifstream read("sample.txt");
    string data;

    getline(read, data);

    cout << "Contents: " << data << endl;
    read.close();

    remove("sample.txt");

    cout << "File deleted successfully.";

    return 0;
}
