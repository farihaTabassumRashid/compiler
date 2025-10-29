#include <iostream>
#include <string>
using namespace std;


bool isIdentifier(const string &s) {
    if (!((s[0] >= 'A' && s[0] <= 'Z') ||
          (s[0] >= 'a' && s[0] <= 'z') ||
           s[0] == '_'))
        return false;

    for (int i = 1; i < s.length(); i++) {
        if (!((s[i] >= 'A' && s[i] <= 'Z') ||
              (s[i] >= 'a' && s[i] <= 'z') ||
              (s[i] >= '0' && s[i] <= '9') ||
               s[i] == '_'))
            return false;
    }
    return true;
}


void findMinMax() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int min = a[0], max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min) min = a[i];
        if (a[i] > max) max = a[i];
    }

    cout << "Minimum = " << min << endl;
    cout << "Maximum = " << max << endl;
}

void findAverage() {
    int n, sum = 0;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
    }

    cout << "Average = " << (float)sum / n << endl;
}


void concatenateName() {
    string firstName, lastName;
    cout << "Enter your first name: ";
    cin >> firstName;
    cout << "Enter your last name: ";
    cin >> lastName;

    string fullName = firstName + " " + lastName;
    cout << "Full name = " << fullName << endl;
}


void checkIdentifier() {
    string s;
    cout << "Enter an identifier: ";
    cin >> s;

    if (isIdentifier(s))
        cout << "Valid identifier" << endl;
    else
        cout << "Not a valid identifier" << endl;
}

int main() {
    int choice;

    do {
        cout << "Menu"<<endl;
        cout << "1. Check Identifier\n";
        cout << "2. Average of Array\n";
        cout << "3. Minimum and Maximum of Array\n";
        cout << "4. Concatenate First and Last Name\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: checkIdentifier(); break;
            case 2: findAverage(); break;
            case 3: findMinMax(); break;
            case 4: concatenateName(); break;
            case 0: cout << "Exiting program." << endl; break;
            default: cout << "Invalid choice. Try again." << endl;
        }

    } while(choice != 0);

    return 0;
}

