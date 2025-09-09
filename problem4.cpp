//
// Created by Akbarjon Abdulxodiyev on 09/09/25.
//


#include <iostream>
using namespace std;

int main() {
    int a = 189;
    char b = 'B';

    float result1 = a / 3.0;
    int decimalValue = (int)b;
    float result2 = (a + b) / 5.0;
    char result3 = b + (a / 10 - 1);
    cout << result1 << " " << decimalValue << " " << result2 << " " << result3 << endl;

    return 0;
    }