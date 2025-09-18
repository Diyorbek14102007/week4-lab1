#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    cout << x << endl;
    if (x>0) {
        cout << x << " is positive " << endl;
    } else if (x<0) {
        cout << x << " is negative " << endl;
    } else {
        cout << x << " is zero " << endl;
    }
return 0;
}