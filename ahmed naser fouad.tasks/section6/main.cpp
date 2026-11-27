#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>
using namespace std;

int main()
{
    ofstream outFile("Students.txt");
    outFile << "a7med" << endl;
    outFile << "fouad" << endl;
    outFile << "a7med naser fouad" << endl;
    outFile.close();
    cout << "Before deletion:" << endl;
    string line;
    ifstream inFile("Students.txt");
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();
    ifstream oldFile("Students.txt");
    ofstream tempFile("temp.txt");

    getline(oldFile, line);

    while (getline(oldFile, line)) {
        tempFile << line << endl;
    }
    oldFile.close();
    tempFile.close();

    remove("Students.txt");
    rename("temp.txt", "Students.txt");
    cout << "\nAfter deleting the first name:" << endl;
    ifstream finalFile("Students.txt");
    while (getline(finalFile, line)) {
        cout << line << endl;
    }
    finalFile.close();

    cout << "\nFirst name deleted successfully!" << endl;
    return 0;
}
