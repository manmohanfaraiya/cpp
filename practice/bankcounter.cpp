#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;

    // Node constructor
    Node(int x) {
        data = x;
        next = NULL;
    }
};

class Queue {
private:
    Node* front;
    Node* rear;

public:
    // Queue constructor
    Queue() {
        front = rear = NULL;
    }

    // Enqueue
    void enqueue(int x) {
        Node* newNode = new Node(x);

        if (rear == NULL) {   // Empty queue
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }

        cout << "Inserted: " << x << endl;
    }

    // Dequeue
    void dequeue() {
        if (front == NULL) {
            cout << "Queue Empty\n";
            return;
        }

        Node* temp = front;
        cout << "Serving: " << temp->data << endl;

        front = front->next;
        delete temp;

        if (front == NULL)
            rear = NULL;
    }

    // Display
    void display() {
        if (front == NULL) {
            cout << "Queue Empty\n";
            return;
        }

        cout << "Queue: ";
        Node* temp = front;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Queue q;   // Constructor automatically called

    q.enqueue(101);
    q.enqueue(102);
    q.enqueue(103);

    q.display();

    q.dequeue();
    q.dequeue();

    q.display();

    return 0;
}
