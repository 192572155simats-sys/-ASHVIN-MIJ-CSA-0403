#include <iostream>
#include <fstream>
#include <cstdio>
#include <direct.h>
using namespace std;

int main()
{
    _mkdir("college");
    _mkdir("college/dept");

    ofstream file("college/notes.txt");
    file << "Operating Systems Lab";
    file.close();

    ifstream read("college/notes.txt");
    string data;
    getline(read, data);
    cout << "File contents: " << data << endl;
    read.close();

    rename("college/notes.txt", "college/os_notes.txt");

    remove("college/os_notes.txt");
    _rmdir("college/dept");
    _rmdir("college");

    cout << "File and directory operations completed.";
    return 0;
}
