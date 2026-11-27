#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string names[4] = {
    "a7med",
    "naser",
    "fouad",
    "a7med naser fouad"
    };
    cout << "Before sorting:" << endl;
    for (int i = 0; i < 4; i++) {
        cout << names[i] << endl;
    }
    sort(names, names + 4);

    cout << "\nAfter sorting in ascending order:" << endl;
    for (int i = 0; i < 4; i++) {
        cout << names[i] << endl;
    }

    return 0;
}
