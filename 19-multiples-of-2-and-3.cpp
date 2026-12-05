// Program 19: Multiples of Both 2 and 3
// Question: Write a program to print the multiples of both 2 and 3 between 1 and 500 using a loop with conditional statements.

#include <iostream>
using namespace std;
int main() {
    int i;
    cout << "Multiples of both 2 and 3: ";
    for (i = 1; i <= 500; i++) {
        if (i % 2 == 0 && i % 3 == 0)
            cout << i << " ";
    }
    return 0;
}
