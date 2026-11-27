#include <iostream>
 #include <fstream>
using namespace std;
int main()
{
    string fullName;
    int id;
    float grade;
    cout<<"enter full name: ";
    getline(cin,fullName);
    cout<<"enter id: ";
    cin>>id;
    cout<<"enter grade: ";
    cin>>grade;
    ofstream file("student.txt");
    file<<"full name: "<<fullName<<endl;
    file<<"id: "<<id<<endl;
    file<<"grade: "<<grade<<endl;
    file.close();
    cout<<"student data saved successfully!"<<endl;

   return 0;
}
