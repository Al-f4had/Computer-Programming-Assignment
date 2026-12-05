// Program 2: Volume of a Cylinder
// Question: Write a program to calculate and display the volume of a cylinder for height and radius parameters entered by the user.

#include <iostream>
using namespace std;
int main() {
    float radius, height, volume;
    const float PI = 3.14;
    cout << "Enter radius and height: ";
    cin >> radius >> height;
    volume = PI * radius * radius * height;
    cout << "Volume of cylinder = " << volume;
    return 0;
}
