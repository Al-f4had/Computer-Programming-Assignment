// Program 5: Swap Two Numbers
// Question: Write a program to swap the values of two variables with and without using a third variable.

#include <iostream>
using namespace std;
int main() {
    int a, b, temp;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    // Swapping using a third variable
    temp = a;
    a = b;
    b = temp;
    cout << "Using third variable: a = " << a << ", b = " << b << endl;
    // Swapping without a third variable
    a = a + b;
    b = a - b;

    a = a - b;
    cout << "Without third variable: a = " << a << ", b = " << b;
    return 0;
}
