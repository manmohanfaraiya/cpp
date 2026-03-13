#include<iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Enter size of square matrix: ";
    cin >> n;

    int mat[10][10];

    // Input
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];

    // First row ka sum reference ke liye
    for (int j = 0; j < n; j++)
        sum += mat[0][j];

    bool isMagic = true;

    // Check rows & columns
    for (int i = 0; i < n; i++) {
        int row = 0, col = 0;
        for (int j = 0; j < n; j++) {
            row += mat[i][j];
            col += mat[j][i];
        }
        if (row != sum || col != sum)
            isMagic = false;
    }

    // Diagonals check
    int d1 = 0, d2 = 0;
    for (int i = 0; i < n; i++) {
        d1 += mat[i][i];
        d2 += mat[i][n - i - 1];
    }
    if (d1 != sum || d2 != sum)
        isMagic = false;

    // Output
    if (isMagic)
        cout << "It is a Magic Square.\n";
    else
        cout << "It is NOT a Magic Square.\n";

    return 0;
}
