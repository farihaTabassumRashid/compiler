#include <iostream>
using namespace std;

bool isNum(string s) {
    for (int i = 0; i < s.length(); i++) {
        if (!isdigit(s[i]))
            return false;
    }
    return true;
}

int main() {
    cout << boolalpha;
    cout << isNum("12345") << endl;
    cout << isNum("abcdef") << endl;
    cout << isNum("abc123") << endl;
    return 0;
}
