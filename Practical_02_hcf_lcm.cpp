#include <iostream>
using namespace std;

int main() {
    int a, b;
    int hcf, lcm;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    // Finding HCF using Euclidean Algorithm
    int x = a;
    int y = b;

    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }

    hcf = x;

    // Finding LCM
    if (a == 0 || b == 0) {
        lcm = 0;
    } else {
        lcm = (a / hcf) * b;
    }

    cout << "HCF = " << hcf << endl;
    cout << "LCM = " << lcm << endl;

    return 0;
}
