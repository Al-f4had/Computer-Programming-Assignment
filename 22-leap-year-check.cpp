// Program 22: Check Leap Year
// Question: Write a program to check whether the entered year is a leap year or not (a year is a leap year if it is divisible by 4 and divisible by 100 or 400).

#include <iostream>
using namespace std;
int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        cout << year << " is a leap year.";
    else
        cout << year << " is not a leap year.";
    return 0;
}
