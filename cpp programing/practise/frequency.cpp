#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of the array: ";
    cin >> n;

    int arr[n];
    int freq[n]; // To store frequencies
    bool visited[n]; // To mark visited elements

    // Input array elements
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        visited[i] = false; // Initially mark all as not visited
    }

    // Count frequency
    for (int i = 0; i < n; i++) {
        if (visited[i] == true)
            continue;

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = true; // Mark as visited
            }
        }
        cout << "Element " << arr[i] << " occurs " << count << " time(s)" << endl;
    }

    return 0;
}
