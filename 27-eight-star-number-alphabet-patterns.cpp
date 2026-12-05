// Program 27: Eight Patterns Using For Loops
// Question: Write a program to display the following eight patterns using for loops.

#include <iostream>
using namespace std;
int main() {
    int i, j;
    // (i) Inverted star triangle
    cout << "(i)\n";
    for (i = 5; i >= 1; i--) {
        for (j = 1; j <= i; j++)
            cout << "* ";
        cout << endl;
    }
    // (ii) Repeated row numbers
    cout << "\n(ii)\n";
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++)
            cout << i << " ";
        cout << endl;
    }
    // (iii) Increasing number triangle
    cout << "\n(iii)\n";
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++)
            cout << j << " ";
        cout << endl;
    }
    // (iv) Increasing alphabet triangle
    cout << "\n(iv)\n";
    for (i = 1; i <= 5; i++) {
        for (j = 0; j < i; j++)
            cout << char('A' + j) << " ";
        cout << endl;
    }
    // (v) Centered star pyramid
    cout << "\n(v)\n";
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 5 - i; j++)
            cout << " ";
        for (j = 1; j <= 2 * i - 1; j++)
            cout << "*";
        cout << endl;
    }
    // (vi) Inverted centered star pyramid
    cout << "\n(vi)\n";
    for (i = 5; i >= 1; i--) {
        for (j = 1; j <= 5 - i; j++)
            cout << " ";
        for (j = 1; j <= 2 * i - 1; j++)
            cout << "*";
        cout << endl;
    }
    // (vii) Palindromic number pyramid
    cout << "\n(vii)\n";
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 5 - i; j++)
            cout << " ";
        for (j = 1; j <= i; j++)
            cout << j << " ";
        for (j = i - 1; j >= 1; j--)
            cout << j << " ";
        cout << endl;
    }
    // (viii) Inverted alphabet triangle
    cout << "\n(viii)\n";
    for (i = 5; i >= 1; i--) {
        for (j = 0; j < i; j++)
            cout << char('A' + j) << " ";
        cout << endl;
    }
    return 0;
}
