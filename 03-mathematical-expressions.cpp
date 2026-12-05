// Program 3: Evaluate Mathematical Expressions
// Question: Write a program to realize the following expressions: (1) V = u + at, (2) S = ut + 1/(2a), (3) T = 2*a + sqrt(b) + 9*c.

#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float u, a, t, b, c;
    float V, S, T;
    cout << "Enter u, a, t, b and c: ";
    cin >> u >> a >> t >> b >> c;
    V = u + a * t;
    S = u * t + 1.0 / (2 * a);
    T = 2 * a + sqrt(b) + 9 * c;
    cout << "V = " << V << endl;

    cout << "S = " << S << endl;
    cout << "T = " << T << endl;
    return 0;
}
