#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void insert(int arr[], int &n, int pos, int el) {
    if (pos < 0 || pos > n || n >= MAX_SIZE) {
        cout << "Invalid position or array is full.\n";
        return;
    }
    for (int i = n; i > pos; --i)
        arr[i] = arr[i - 1];
    arr[pos] = el;
    n++;
}

void remove(int arr[], int &n, int pos) {
    if (pos < 0 || pos >= n) {
        cout << "Invalid position.\n";
        return;
    }
    for (int i = pos; i < n - 1; ++i)
        arr[i] = arr[i + 1];
    n--;
}

void search(int arr[], int n, int el) {
    for (int i = 0; i < n; ++i) {
        if (arr[i] == el) {
            cout << "Element found at position: " << i << endl;
            return;
        }
    }
    cout << "Element not found.\n";
}

void traverse(int arr[], int n) {
    cout << "Array: ";
    for (int i = 0; i < n; ++i)
        cout << arr[i] << " ";
    cout << endl;
}

void update1(int arr[], int n, int pos, int new_val) {
    if (pos < 0 || pos >= n) {
        cout << "Invalid position.\n";
        return;
    }
    arr[pos] = new_val;
}

void update2(int arr[], int n, int old_val, int new_val) {
    bool found = false;
    for (int i = 0; i < n; ++i) {
        if (arr[i] == old_val) {
            arr[i] = new_val;
            found = true;
        }
    }
    if (!found)
        cout << "Element not found.\n";
}

int main() {
    int arr[MAX_SIZE], n;

    cout << "Enter size of array: ";
    cin >> n;
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; ++i)
        cin >> arr[i];

    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Insert(POS, EL)\n";
        cout << "2. Delete(POS)\n";
        cout << "3. Search(EL)\n";
        cout << "4. Traverse\n";
        cout << "5. Update1(POS, NEW_VAL)\n";
        cout << "6. Update2(OLD_VAL, NEW_VAL)\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        int pos, el, new_val, old_val;

        switch (choice) {
            case 1:
                cout << "Enter position and element: ";
                cin >> pos >> el;
                insert(arr, n, pos, el);
                break;
            case 2:
                cout << "Enter position to delete: ";
                cin >> pos;
                remove(arr, n, pos);
                break;
            case 3:
                cout << "Enter element to search: ";
                cin >> el;
                search(arr, n, el);
                break;
            case 4:
                traverse(arr, n);
                break;
            case 5:
                cout << "Enter position and new value: ";
                cin >> pos >> new_val;
                update1(arr, n, pos, new_val);
                break;
            case 6:
                cout << "Enter old value and new value: ";
                cin >> old_val >> new_val;
                update2(arr, n, old_val, new_val);
                break;
            case 0:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}
