// Program 8: Roots of a Quadratic Equation
// Question: Write a program to find the roots of a quadratic equation.

#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a, b, c, d, r1, r2;
    cout << "Enter a, b and c: ";
    cin >> a >> b >> c;
    d = b * b - 4 * a * c;
    if (d > 0) {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);
        cout << "Two real roots: " << r1 << " and " << r2;
    } else if (d == 0) {
        r1 = -b / (2 * a);
        cout << "Equal roots: " << r1;
    } else {
        cout << "Roots are imaginary.";
    }
    return 0;
}
