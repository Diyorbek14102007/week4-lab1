#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double a, b, c;
    cout << "Please enter a, b and c: ";
    cin >> a >> b >> c;

    double d = pow(b, 2) - (4*a*c);
    double x1 = (-b + pow(d, 0.5)) / (2*a);
    double x2 = (-b - pow(d, 1.0/2)) / (2*a);

    cout << "Root 1: " << x1 << endl;
    cout << "Root 2: " << x2 << endl;

    return 0;
}