#include <iostream>
using namespace std;

struct node {
    string song;
    node* pre;
    node* next;

    node(string value) {
        data = value;
        pre = nullptr;
        next = nullptr;
    }
};

node* inseratAtbeg(node* head, string val) {
    node* newnode = new node(val);
    newnode->next = head;
    if (head != nullptr) {
        head->pre = newnode;
    }
    return newnode;
}

node* inseratAtend(node* head, int val) {
    node* newnode = new node(val);
    if (head == nullptr) {
        return newnode;
    }
    node* curr = head;
    while (curr->next != nullptr) {
        curr = curr->next;
    }
    curr->next = newnode;
    newnode->pre = curr;
    return head;
}

node* insertAtpos(node* head, int pos, int val) {
    if (pos < 1) return head;
    if (pos == 1) {
        return inseratAtbeg(head, val);
    }
    node* curr = head;
    for (int i = 1; i < pos - 1 && curr != nullptr; i++) {
        curr = curr->next;
    }
    if (curr == nullptr) return head;
    node* newnode = new node(val);
    newnode->next = curr->next;
    newnode->pre = curr;
    if (curr->next != nullptr) {
        curr->next->pre = newnode;
    }
    curr->next = newnode;
    return head;
}   



void printList(node* head) {
    node* curr = head;
    while (curr != nullptr) {
        cout << " " << curr->data;
        curr = curr->next;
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
        cout << "Enter value for node " << i + 1 << ": ";
        cin >> val;
        head = inseratAtbeg(head, val);
     
    }

    cout << "The linked list is:";
    printList(head);
      

  inseratAtend(head, val);
    cout << "The linked list after inserting at end is:";
    printList(head);    
   

    int pos;
    cout << "Enter the position to insert a new node: ";    
    cin >> pos;
    cout << "Enter the value for the new node: ";

    cin >> val;
    head = insertAtpos(head, pos, val);
    cout << "The linked list after inserting at position " << pos << " is:";    
    printList(head);




    return 0;
}
