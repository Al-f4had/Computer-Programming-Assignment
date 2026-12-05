// Program 23: Sum of Digits
// Question: Write a program to print the sum of the digits of a number using a for loop.

#include <iostream>
using namespace std;
int main() {
    int n, digit, sum = 0;
    cout << "Enter a number: ";
    cin >> n;
    for (; n != 0; n = n / 10) {
        digit = n % 10;
        sum = sum + digit;
    }
    cout << "Sum of digits = " << sum;
    return 0;
}
