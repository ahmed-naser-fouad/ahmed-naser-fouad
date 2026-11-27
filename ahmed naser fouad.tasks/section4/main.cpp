#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct Person{
    string name;
    int age;
};

int main()
{
    int n;
    cout<<"How many persons do you want to add? ";
    cin>>n;
    ofstream outFile("persons.txt");
    for(int i=0;i<n;i++){
        Person P;
        cout<<"\nEnter name of person "<<i+1<<": ";
        cin>>P.name;
        cout<<"Enter age of person "<<i+1<<":";
        cin>>P.age;
        outFile << P.name << " " << P.age << endl;
    }
    outFile.close();
    cout << "\nSaved in persons.txt successfully!\n";

    vector<Person> Persons;
    ifstream inFile("persons.txt");
    Person temp;
    while (inFile >> temp.name >> temp.age) {
        Persons.push_back(temp);
    }
    inFile.close();
    Person younger = Persons[0];
    Person older = Persons[0];

    for (int i = 1; i < Persons.size(); i++) {
        if (Persons[i].age < younger.age) {
            younger = Persons[i];
        }
        if (Persons[i].age > older.age) {
            older = Persons[i];
        }
    }

    cout << "\nYounger: " << younger.name << " - " << younger.age << endl;
    cout << "Older: " << older.name << " - " << older.age << endl;

    ofstream resultFile("results.txt");
    resultFile << "Younger: " << younger.name << " " << younger.age << endl;
    resultFile << "Older: " << older.name << " " << older.age << endl;
    resultFile.close();

    cout << "Saved in results.txt successfully!" << endl;

    return 0;
}
