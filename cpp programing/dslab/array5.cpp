#include <iostream>
using namespace std;

int main() {
    int M, N;

    cout << "Enter number of rows (M): ";
    cin >> M;
    cout << "Enter number of columns (N): ";
    cin >> N;

    int MAT[M][N];

    cout << "Enter the elements of the matrix:\n";
    for (int i = 0; i < M; ++i)
        for (int j = 0; j < N; ++j) {
            cout << "MAT[" << i << "][" << j << "]: ";
            cin >> MAT[i][j];
        }

    int I1, J1, I2, J2;
    cout << "\nEnter indices of first element (I1 J1): ";
    cin >> I1 >> J1;
    cout << "Enter indices of second element (I2 J2): ";
    cin >> I2 >> J2;

    // Validity check
    if (I1 < 0 || I1 >= M || J1 < 0 || J1 >= N || I2 < 0 || I2 >= M || J2 < 0 || J2 >= N) {
        cout << "Invalid indices!\n";
        return 0;
    }

    int val1 = MAT[I1][J1];
    int val2 = MAT[I2][J2];

    cout << "\nElement 1: MAT[" << I1 << "][" << J1 << "] = " << val1 << endl;
    cout << "Element 2: MAT[" << I2 << "][" << J2 << "] = " << val2 << endl;

    cout << "Product: " << val1 << " × " << val2 << " = " << val1 * val2 << endl;

    // Extra: Row-major and Column-major offset (optional)
    int row_major1 = I1 * N + J1;
    int row_major2 = I2 * N + J2;

    int column_major1 = J1 * M + I1;
    int column_major2 = J2 * M + I2;

    cout << "\nRow-major order offsets: " << row_major1 << ", " << row_major2 << endl;
    cout << "Column-major order offsets: " << column_major1 << ", " << column_major2 << endl;

    return 0;
}
