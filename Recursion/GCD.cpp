#include <iostream>
using namespace std;

// Recursive Euclidean algorithm to find the greatest common divisor.
int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    int a, b;

    cout << "Enter two non-negative integers: ";
    if (!(cin >> a >> b) || a < 0 || b < 0) {
        cout << "Please enter valid non-negative integers.\n";
        return 1;
    }

    cout << "GCD = " << gcd(a, b) << '\n';
    return 0;
}
