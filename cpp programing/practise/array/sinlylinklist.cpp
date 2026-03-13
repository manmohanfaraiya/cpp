#include<iostream>
using namespace std;

struct node {
    int data;
    node* next;
    node(int val) {
        data = val;
        next = nullptr;
    }
};

void deletatbeg(node*& head) {
    if (head == nullptr) return;
    node* temp = head;
    head = head->next;
    delete temp;
}

void deleatend(node*& head) {
    if (head == nullptr) return;
    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }
    node* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
}

void deleteatpos(node*& head, int pos) {
    if (head == nullptr || pos < 1) return;
    if (pos == 1) {
        node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    node* temp = head;
    for (int i = 1; i < pos - 1 && temp->next != nullptr; i++) {
        temp = temp->next;
    }
    if (temp->next == nullptr) return;
    node* delNode = temp->next;
    temp->next = delNode->next;
    delete delNode;
}

node* insertAtPos(node* head, int pos, int val) {
    if (pos < 1) return head;
    if (pos == 1) {
        node* newNode = new node(val);
        newNode->next = head;
        return newNode;
    }
    node* curr = head;
    for (int i = 1; i < pos - 1 && curr != nullptr; i++) {
        curr = curr->next;
    }
    if (curr == nullptr) return head;
    node* newNode = new node(val);
    newNode->next = curr->next;
    curr->next = newNode;
    return head;
}

node* insertAtEnd(node* head, int val) {
    node* newNode = new node(val);
    if (head == nullptr) return newNode;
    node* temp = head;
    while (temp->next != nullptr) temp = temp->next;
    temp->next = newNode;
    return head;
}

void print(node* head) {
    node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    node* head = nullptr;
    int n;
    cout << "Enter the number of nodes: ";
    cin >> n;
    int val;
    for (int i = 0; i < n; i++) {
        cin >> val;
        head = insertAtEnd(head, val);
    }

    cout << "Linked list: ";
    print(head);

    int val1 = 3, pos = 3;
    head = insertAtPos(head, pos, val1);
    print(head);

    deletatbeg(head);
    print(head);

    deleatend(head);
    print(head);

    deleteatpos(head, 2);
    print(head);

    return 0;
}
