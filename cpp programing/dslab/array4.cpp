#include <iostream>
using namespace std;

int main() {
    int N, K, Q;

    cout << "Enter size of array (N): ";
    cin >> N;

    int A[N];
    cout << "Enter " << N << " elements:\n";
    for (int i = 0; i < N; ++i)
        cin >> A[i];

    cout << "Enter number of right circular rotations (K): ";
    cin >> K;
    K = K % N; // To avoid unnecessary full rotations

    cout << "Enter number of queries (Q): ";
    cin >> Q;

    cout << "Enter each query index (M):\n";
    for (int i = 0; i < Q; ++i) {
        int M;
        cin >> M;

        if (M < 0 || M >= N) {
            cout << "Invalid index!\n";
        } else {
            // Compute original index before rotation
            int original_index = (M - K + N) % N;
            cout << "Element at index " << M << ": " << A[original_index] << endl;
        }
    }

    return 0;
}
