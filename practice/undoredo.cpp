#include <iostream>
using namespace std;

#define MAX 10
string stack[MAX];
int top = -1;

// Push operation
void push(string action) {
    if (top == MAX - 1) {
        cout << "Stack Overflow\n";
        return;
    }
    top = top + 1;
    stack[top] = action;
}

// Pop operation (Undo)
void pop() {
    if (top == -1) {
        cout << "Nothing to Undo\n";
        return;
    }

    cout << "Undo Action: " << stack[top] << endl;
    top--;
}

// Display stack
void display() {
    cout << "\nActions Stack:\n";
    for (int i = top; i >= 0; i--)
        cout << stack[i] << endl;
}

int main() {
    push("gogle");
    push("youtube");
    push("insta");

    display();

    pop(); // Undo
    pop(); // Undo

    display();

    return 0;
}
