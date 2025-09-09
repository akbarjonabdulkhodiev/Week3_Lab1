
#include <iostream>
using namespace std;
int main() {
    double diameter, area;
    cout << "Enter the diameter of the sphere: "<< endl;
    cin >> diameter;
    area = M_PI*diameter * diameter;
    cout << "Area: " << area << endl;
    return 0;
}
