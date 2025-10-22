#include <iostream>
using namespace std;

int main() {
    string exp;
    cout << "Enter an expression: ";
    getline(cin, exp);

    int count = 0;

    cout << "Operators Found:" << endl;

    for (int i = 0; i < exp.length(); i++) {
        if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/' || exp[i] == '%') {
            count++;
            cout << "Operator " << count << ": " << exp[i] << endl;
        }
    }

    if (count == 0)
        cout << "No arithmetic operators found." << endl;

    return 0;
}
