#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[20];
    int id;
    float grade;
    char delim;
};

int main()
{
    ofstream outFile("students.txt");
    char choice;
    do {
        Student s;
        s.delim = '$';

        cout << "Enter student name: ";
        cin.getline(s.name, 20);

        cout << "Enter student ID: ";
        cin >> s.id;
        cout << "Enter student grade: ";
        cin >> s.grade;

        outFile << s.name << ", " << s.id << ", " << s.grade << " " << s.delim << endl;

        cout << "Do you want to add another student? (y/n): ";
        cin >> choice;
        cin.ignore();

    } while (choice == 'y' || choice == 'Y');
    outFile.close();
    cout << "\nSaved in students.txt successfully!" << endl;
    return 0;
}
