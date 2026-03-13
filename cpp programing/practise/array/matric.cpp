#include<iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter rows and columns of first matrix: ";
    cin >> a >> b;

    int m, n;
    cout << "Enter rows and columns of second matrix: ";
    cin >> m >> n;

    // Multiplication possible only if b == m
    if (b != m) {
        cout << "Matrix multiplication not possible!" << endl;
        return 0;
    }

    int mat1[100][100], mat2[100][100], result[100][100];

    cout << "Enter elements of first matrix:" << endl;
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            cin >> mat1[i][j];
        }
    }

    cout << "Enter elements of second matrix:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat2[i][j];
        }
    }

    // Initialize result matrix with 0
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = 0;
        }
    }

    // Matrix Multiplication
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < b; k++) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    // Printing Result
    cout << "Resultant Matrix:" << endl;
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < n; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
