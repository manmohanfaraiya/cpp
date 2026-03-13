#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    double arr[n]; // double array
    cout << "Enter " << n << " heights:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    double maxWater = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            double height = (arr[i] < arr[j]) ? arr[i] : arr[j];
            double width = j - i; // still integer but stored as double
            double water = height * width;

            if (water > maxWater) {
                maxWater = water;
            }
        }
    }

    cout << "Maximum water stored: " << maxWater << endl;
    return 0;
}
