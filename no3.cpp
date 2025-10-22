#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter a line: ";
    getline(cin, s);

    if (s.size() >= 2 && s[0] == '/' && s[1] == '/')
        cout << "It is a single-line comment." << endl;

    else if (s.size() >= 4 && s[0] == '/' && s[1] == '*' &&
             s[s.size() - 2] == '*' && s[s.size() - 1] == '/')
        cout << "It is a multi-line comment." << endl;

    else
        cout << "It is not a comment." << endl;

    return 0;
}
