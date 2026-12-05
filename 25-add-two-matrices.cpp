// Program 25: Add Two Matrices
// Question: Write a program to add two matrices of the same order.

#include <iostream>
using namespace std;
int main() {
    int a[10][10], b[10][10], sum[10][10];
    int rows, cols, i, j;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;
    cout << "Enter first matrix:\n";
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            cin >> a[i][j];
    cout << "Enter second matrix:\n";
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            cin >> b[i][j];
    cout << "Sum of matrices:\n";
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
