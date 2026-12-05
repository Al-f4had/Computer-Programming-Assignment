// Program 10: Positive or Negative Number
// Question: Write a program to check if a number is positive or negative.

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n > 0)
        cout << "Positive number";
    else if (n < 0)
        cout << "Negative number";
    else
        cout << "Zero";
    return 0;
}
