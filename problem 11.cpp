#include <iostream>
using namespace std;
int main() {
    float weight;
    float price;

    float weight2;
    float price2;

    //package 1
    cout << "[p1] Enter a weight: " << endl;
    cin >> weight;
    cout << "[p2] Enter a price: " << endl;
    cin >> price;

    //package 2
    cout << "[p2] Enter a weight: " << endl;
    cin >> weight2;
    cout << "[p2] Enter a price: " << endl;
    cin >> price2;

    double pack1 = weight / price;
    double pack2 = weight2 / price2;

    if (pack1 > pack2) {
        cout << "Package 1 is cheaper" << endl;
    } else if (pack2 > pack1) {
        cout << "Package 2 is cheaper" << endl;
    } else {
        cout << "Two packages have the same prices" << endl;
    }





return 0;
}