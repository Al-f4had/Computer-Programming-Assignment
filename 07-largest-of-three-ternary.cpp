// Program 7: Largest of Three Numbers Using Ternary Operator
// Question: Write a program to find the largest of three numbers using ternary operators.

#include <iostream>
using namespace std;
int main() {
    int a, b, c, largest;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    cout << "Largest number = " << largest;
    return 0;
}
