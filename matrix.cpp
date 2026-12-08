#include <iostream>
using namespace std;

int main() {
    int a[10][10], b[10][10], c[10][10];
    int r, col, i, j, k;

    cout << "Enter rows and columns (square matrix for multiplication): ";
    cin >> r >> col;

    cout << "Enter matrix A:\n";
    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            cin >> a[i][j];

    cout << "Enter matrix B:\n";
    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            cin >> b[i][j];

    // ADDITION
    cout << "\nA + B:\n";
    for (i = 0; i < r; i++) {
        for (j = 0; j < col; j++) {
            c[i][j] = a[i][j] + b[i][j];
            cout << c[i][j] << " ";
        }
        cout << endl;
    }

    // MULTIPLICATION
    cout << "\nA x B:\n";
    for (i = 0; i < r; i++) {
        for (j = 0; j < col; j++) {
            c[i][j] = 0;
            for (k = 0; k < col; k++)
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
            cout << c[i][j] << " ";
        }
        cout << endl;
    }

    // TRANSPOSE of A
    cout << "\nTranspose of A:\n";
    for (i = 0; i < col; i++) {
        for (j = 0; j < r; j++)
            cout << a[j][i] << " ";
        cout << endl;
    }
    return 0;
}