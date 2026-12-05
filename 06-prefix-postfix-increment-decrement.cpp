// Program 6: Prefix and Postfix Operators
// Question: Write a program to illustrate the use of unary prefix and postfix increment and decrement operators.

#include <iostream>
using namespace std;
int main() {
    int a = 5;
    cout << "Initial value: " << a << endl;
    cout << "Prefix increment (++a): " << ++a << endl;
    cout << "Postfix increment (a++): " << a++ << endl;
    cout << "After postfix increment: " << a << endl;
    cout << "Prefix decrement (--a): " << --a << endl;
    cout << "Postfix decrement (a--): " << a-- << endl;
    cout << "After postfix decrement: " << a << endl;
    return 0;
}
