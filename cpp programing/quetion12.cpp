#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

// Insert node at end in circular LL
void insert(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (!head) {
        head = newNode;
        head->next = head;
        return;
    }
    Node* temp = head;
    while (temp->next != head) temp = temp->next;
    temp->next = newNode;
    newNode->next = head;
}

// Split circular list into two halves
void splitList(Node* head, Node*& head1, Node*& head2) {
    if (!head || head->next == head) { head1 = head; head2 = NULL; return; }

    Node *slow = head, *fast = head;
    while (fast->next != head && fast->next->next != head) {
        slow = slow->next;
        fast = fast->next->next;
    }
    if (fast->next->next == head) fast = fast->next;

    head1 = head;
    head2 = slow->next;
    slow->next = head1;
    fast->next = head2;
}

// Print circular LL
void printList(Node* head) {
    if (!head) return;
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    Node* head = NULL;
    for (int i = 1; i <= 7; i++) insert(head, i); // odd nodes

    Node *head1 = NULL, *head2 = NULL;
    splitList(head, head1, head2);

    cout << "First half: ";  printList(head1);
    cout << "Second half: "; printList(head2);
}
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

// Insert node at end in circular LL
void insert(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (!head) {
        head = newNode;
        head->next = head;
        return;
    }
    Node* temp = head;
    while (temp->next != head) temp = temp->next;
    temp->next = newNode;
    newNode->next = head;
}

// Split circular list into two halves
void splitList(Node* head, Node*& head1, Node*& head2) {
    if (!head || head->next == head) { head1 = head; head2 = NULL; return; }

    Node *slow = head, *fast = head;
    while (fast->next != head && fast->next->next != head) {
        slow = slow->next;
        fast = fast->next->next;
    }
    if (fast->next->next == head) fast = fast->next;

    head1 = head;
    head2 = slow->next;
    slow->next = head1;
    fast->next = head2;
}

// Print circular LL
void printList(Node* head) {
    if (!head) return;
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    Node* head = NULL;
    for (int i = 1; i <= 7; i++) insert(head, i); // odd nodes

    Node *head1 = NULL, *head2 = NULL;
    splitList(head, head1, head2);

    cout << "First half: ";  printList(head1);
    cout << "Second half: "; printList(head2);
}
