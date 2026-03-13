#include <iostream>
using namespace std;
const int MAX = 50;
void addStudent(int roll[], string name[], int marks[], int &n) {
    cout << "Enter Roll Number: ";
    cin >> roll[n];
    cout << "Enter Name: ";
    cin >> name[n];  
    cout << "Enter Marks: ";
    cin >> marks[n];
    n++;
    cout << "Student added successfully!\n";
}
void displayStudents(int roll[], string name[], int marks[], int n) {
    cout << "\nRoll\tName\tMarks\n";
    for(int i = 0; i < n; i++) {
        cout << roll[i] << "\t" << name[i] << "\t" << marks[i] << endl;
    }
}
void searchStudent(int roll[], string name[], int marks[], int n) {
    int key;
    cout << "Enter roll to search: ";
    cin >> key;
    for(int i = 0; i < n; i++) {
        if(roll[i] == key) {
            cout << "\nStudent Found!\n";
            cout << "Roll: " << roll[i] << endl;
            cout << "Name: " << name[i] << endl;
            cout << "Marks: " << marks[i] << endl;
            return;
        }
    }
    cout << "Student not found!\n";
}
int main() {
    int roll[MAX];
    string name[MAX];
    int marks[MAX];
    int n = 0;
    int choice;

    while(true) {
        cout << "\n--- Student Management ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student by Roll\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1)
            addStudent(roll, name, marks, n);
        else if(choice == 2)
            displayStudents(roll, name, marks, n);
        else if(choice == 3)
            searchStudent(roll, name, marks, n);
        else
            break;
    }
}
