#include <iostream>.
using namespace std;
int main() {
    int num;
    cout << "Enter 3-digit number: " << endl;
    cin >> num;

    int firstdigit = num /100;
    int lastdigit = num % 10;
    if (firstdigit == lastdigit) {
        cout << num << " is a palindrome" << endl;
    } else {
        cout << num << " is not a palindrome" << endl;
    }

return 0;
}