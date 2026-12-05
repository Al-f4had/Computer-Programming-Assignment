// Program 20: Count Prime and Composite Numbers from 1 to 100
// Question: Write a program to count the prime numbers from 1 to 100 and also print the count of composite numbers.

#include <iostream>
using namespace std;
int main() {
    int n, i, isPrime, primeCount = 0, compositeCount = 0;
    for (n = 1; n <= 100; n++) {
        isPrime = 1;
        if (n <= 1)
            isPrime = 0;
        else {
            for (i = 2; i <= n / 2; i++) {
                if (n % i == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }
        if (isPrime == 1)
            primeCount++;
        else if (n > 1)
            compositeCount++;
    }
    cout << "Prime numbers count = " << primeCount << endl;
    cout << "Composite numbers count = " << compositeCount;
    return 0;
}
