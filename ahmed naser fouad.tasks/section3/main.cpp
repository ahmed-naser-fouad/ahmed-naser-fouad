#include <iostream>
#include <fstream>
#include <string>
using namespace std;


int main()
{
    string text;
    ofstream outFile("welcome.txt");
    outFile<<"Hello Everybody";
    outFile.close();
    ifstream inFile("welcome.txt");
    getline(inFile,text);
    inFile.close();
    cout<<"Before: "<<text<<endl;
    int pos=text.find("boby");
    if(pos != string::npos){
        text.replace(pos,4,"one");
    }
    cout<<"after: "<<text<<endl;
    ofstream finalFile("welcome.txt");
    finalFile << text;
    finalFile.close();
    cout<<"Done! check welcome.txt"<<endl;
}
