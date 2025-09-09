#include <iostream>
using namespace std;

int main() {
    double distance, efficiency, price, cost;
    cout << "Enter the distance: "<< endl;
    cin >> distance;
    cout << "Enter the efficiency: "<< endl;
    cin >> efficiency;
    cout << "Enter the price per galoon: "<< endl;
    cin >> price;
    cost = distance * price / efficiency;
    cout << cost << endl;
    return 0;
}