#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float x1=0;
    float y1=0;
    float x2, y2;
    cin >> x2 >> y2;

    float distance =(pow(((pow((x2-x1),2))+(pow((y2-y1),2))),0.5));

    if (distance < 10) {
        cout << "The point is within a circle" << endl;
    } else {
        cout << "The point is not within a circle" << endl;
    }

    return 0;
}