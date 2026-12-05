// Program 12: Student Grade Using Nested If
// Question: Write a program to calculate student grade using nested if: >=90: A, >=75: B, >=50: C and <50: Fail.

#include <iostream>
using namespace std;
int main() {
    int marks;
    cout << "Enter marks: ";
    cin >> marks;
    if (marks >= 90)
        cout << "Grade A";
    else if (marks >= 75)
        cout << "Grade B";
    else if (marks >= 50)
        cout << "Grade C";
    else
        cout << "Fail";
    return 0;
}
