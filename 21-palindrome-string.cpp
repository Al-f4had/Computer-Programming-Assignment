// Program 21: Check Palindrome String
// Question: Write a program to check whether a string is a palindrome.

#include <iostream>
#include <string>
using namespace std;
int main() {
    string str;
    int i, j, palindrome = 1;
    cout << "Enter a string: ";
    cin >> str;
    i = 0;
    j = str.length() - 1;
    while (i < j) {
        if (str[i] != str[j]) {
            palindrome = 0;
            break;
        }
        i++;
        j--;
    }
    if (palindrome == 1)
        cout << "Palindrome string";
    else
        cout << "Not a palindrome string";
    return 0;
}
