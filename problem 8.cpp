#include <iostream>
using namespace std;
int main() {
    string s;
    if(!(cin >> s)) return 0;
    char ch = s[0];

    if (ch >= 'a' && ch <= 'z') {
        cout << "Lowercase alphabet\n";
    } else if (ch >= 'A' && ch <= 'Z') {
        cout << "Uppercase alphabet\n";
    } else {
        cout << "It is not an alphabet\n";
    }

    return 0;
}