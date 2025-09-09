#include <iostream>
using namespace std;
int main() {
    double inVelocity, endVelocity, time, acceleration;
    cout << "Enter starting velocity : "<< endl;
    cin >> inVelocity;
    cout << "Enter ending velocity : "<< endl;
    cin >> endVelocity;
    cout << "Enter time: "<< endl;
    cin >> time;
    acceleration = (endVelocity - inVelocity) / time;
    cout << acceleration << endl;
    return 0;
}