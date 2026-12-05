// Program 4: Student Percentage
// Question: Write a program to input the name, roll number and marks obtained by a student in 5 subjects (100 marks each), and display the name, roll number and percentage secured.

#include <iostream>
#include <string>
using namespace std;
int main() {
    string name;
    int rollNo, m1, m2, m3, m4, m5;
    float percentage;
    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter roll number: ";
    cin >> rollNo;
    cout << "Enter marks in 5 subjects: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;
    percentage = (m1 + m2 + m3 + m4 + m5) / 5.0;
    cout << "Name: " << name << endl;
    cout << "Roll number: " << rollNo << endl;
    cout << "Percentage: " << percentage << "%";
    return 0;
}
