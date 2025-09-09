#include <iostream>
using namespace std;
int main() {
    int totalStudents, firstGroup, lastGroup;
    cout << "Enter the total number of students: ";
    cin >> totalStudents;
    firstGroup = totalStudents / 11;
    lastGroup = totalStudents % 11;

    cout << "In first group: "<< firstGroup << endl;
    cout << "In last group: " << lastGroup << endl;
    return 0;
}