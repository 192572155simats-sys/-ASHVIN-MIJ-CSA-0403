#include <iostream>
#include <fstream>
#include <cstdio>
#include <direct.h>
using namespace std;

int main()
{
    _mkdir("project");
    _mkdir("backup");

    ofstream file("project/notes.txt");
    file << "Operating Systems Lab";
    file.close();

    ifstream source("project/notes.txt");
    ofstream backup("backup/notes.txt");

    backup << source.rdbuf();

    source.close();
    backup.close();

    cout << "Backup created successfully.\n";

    remove("project/notes.txt");
    _rmdir("project");

    cout << "Original file deleted.\n";

    _mkdir("project");

    ifstream restore("backup/notes.txt");
    ofstream original("project/notes.txt");

    original << restore.rdbuf();

    restore.close();
    original.close();

    cout << "File restored successfully.";

    return 0;
}
