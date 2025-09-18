#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    cout << x << endl;
    if (x>0) {
        if (x%2==0) {
            cout << x << " is positive and even" << endl;
        } else {
            cout << x << " is positive and odd" << endl;
        }
    } else if (x<0) {
        if (x%2==0) {
            cout << x << " is negative and even" << endl;
        } else {
            cout << x << " is negative and odd" << endl;
        }
    } else {
    cout << x << "is zero" << endl;
    }

return 0;
}