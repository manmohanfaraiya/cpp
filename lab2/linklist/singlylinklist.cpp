#include<iostream>
using namespace std;

// Node define
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Insert at beginning
void insertAtBegin(Node* &head, int value) {
    Node* newNode = new Node(value);
    if(head == NULL) {
        head = newNode;
        return;
    }
    newNode->next = head;
    head = newNode;
}

// Insert at end
void insertAtEnd(Node* &head, int value) {
    Node* newNode = new Node(value);

    if(head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Insert at specific position
void insertAtPos(Node* &head, int value, int pos) {
    Node* newNode = new Node(value);

    if(pos == 1) {
        insertAtBegin(head, value);
        return;
    }

    Node* temp = head;
    for(int i = 1; i < pos-1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if(temp == NULL) {
        cout << "Invalid Position!" << endl;
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

// Delete from beginning
void deleteBegin(Node* &head) {
    if(head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;
    head = head->next;
    delete temp;
}

// Delete from end
void deleteEnd(Node* &head) {
    if(head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    if(head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while(temp->next->next != NULL) {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = NULL;
}

// Delete at specific position
void deletePos(Node* &head, int pos) {
    if(head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    if(pos == 1) {
        deleteBegin(head);
        return;
    }

    Node* temp = head;
    for(int i = 1; i < pos-1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if(temp == NULL || temp->next == NULL) {
        cout << "Invalid Position!" << endl;
        return;
    }

    Node* deleteNode = temp->next;
    temp->next = temp->next->next;
    delete deleteNode;
}

// Display list
void display(Node* head) {
    if(head == NULL) {
        cout << "List is empty!";
        return;
    }

    Node* temp = head;
    while(temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Main Function
int main() {
    Node* head = NULL;

    insertAtBegin(head, 10);
    insertAtBegin(head, 20);
    insertAtEnd(head, 30);
    insertAtPos(head, 25, 3);

    cout << "Linked List: ";
    display(head);

    deleteBegin(head);
    deleteEnd(head);
    deletePos(head, 2);

    cout << "After deletions: ";
    display(head);

    return 0;
}
