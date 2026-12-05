// Program 11: Largest of Two Numbers Using If-Else
// Question: Write a program to find the largest of two numbers using if-else.

#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (a > b)
        cout << a << " is the largest.";
    else if (b > a)
        cout << b << " is the largest.";
    else
        cout << "Both numbers are equal.";
    return 0;
}
