#include <iostream>
using namespace std;

int main() {
    double x, y, t;

    cout << "Enter value for x: ";
    cin >> x;
    cout << "Enter value for y: ";
    cin >> y;

    t = (3 * (x * x + 3)) / ((y / 4.0) + 3);

    cout << "t=" << t << endl;

    return 0;
}