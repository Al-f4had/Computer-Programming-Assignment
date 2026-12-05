// Program 9: Check Prime Number
// Question: Write a program to check whether a number is prime.

#include <iostream>
using namespace std;
int main() {
    int n, i, prime = 1;
    cout << "Enter a number: ";
    cin >> n;
    if (n <= 1)
        prime = 0;
    else {
        for (i = 2; i <= n / 2; i++) {
            if (n % i == 0) {
                prime = 0;
                break;
            }
        }
    }
    if (prime == 1)
        cout << n << " is a prime number.";
    else
        cout << n << " is not a prime number.";
    return 0;
}
