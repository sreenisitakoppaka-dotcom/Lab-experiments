#include <iostream>
using namespace std;

int main() {
    char str[200];
    char *ptr = str;
    int lowercase = 0, uppercase = 0, digits = 0, others = 0;

    cout << "Enter a string: ";
    cin.getline(str, 200);

    while (*ptr != '\0') {
        if (*ptr >= 'a' && *ptr <= 'z') {
            lowercase++;
        } else if (*ptr >= 'A' && *ptr <= 'Z') {
            uppercase++;
        } else if (*ptr >= '0' && *ptr <= '9') {
            digits++;
        } else {
            others++;
        }
        ptr++; 
    }

    cout << "Lowercase letters: " << lowercase << endl;
    cout << "Uppercase letters: " << uppercase << endl;
    cout << "Digits: " << digits << endl;
    cout << "Other characters: " << others << endl;

    return 0;
}
