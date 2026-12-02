#include <iostream>
using namespace std;

// Extended Euclidean Algorithm
// Finds gcd(a, b) and s, t such that a*s + b*t = gcd(a, b)
int extendedEuclid(int a, int b, int &s, int &t) {
    if (b == 0) {
        s = 1;
        t = 0;
        return a;
    }

    int s1, t1;
    int gcd = extendedEuclid(b, a % b, s1, t1);

    // Back-substitution step
    s = t1;
    t = s1 - (a / b) * t1;

    return gcd;
}

void solveDiophantine(int a, int b, int c) {
    int s, t;
    int d = extendedEuclid(a, b, s, t);

    cout << a << "x + " << b << "y = " << c << endl;
    cout << "gcd(" << a << ", " << b << ") = " << d << endl;

    if (c % d != 0) {
        cout << "No solution exists (gcd does not divide c)." << endl << endl;
        return;
    }

    // Scale s, t by (c/d) to get particular solution
    int scale = c / d;
    int x0 = s * scale;
    int y0 = t * scale;

    cout << "Particular solution: x0 = " << x0 << ", y0 = " << y0 << endl;
    cout << "General solution: x = " << x0 << " + k*(" << (b / d)
         << "), y = " << y0 << " - k*(" << (a / d) << "), k is any integer" << endl;
    cout << endl;
}

int main() {
    solveDiophantine(21, 14, 35);
    solveDiophantine(12, 5, 1);
    solveDiophantine(48, 18, 6);

    return 0;
}