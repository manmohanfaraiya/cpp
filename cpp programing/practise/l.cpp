#include <iostream>
#include <vector>
using namespace std;

struct node {
    int data;
    node* next;
    node(int value) {
        data = value;
        next = nullptr;
    }
};

node* convert(vector<int>& v) {
    if (v.empty()) return nullptr;  // handle empty vector
    
    node* head = new node(v[0]);
    node* mover = head;

    for (int i = 1; i < v.size(); i++) {
        node* temp = new node(v[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

int main() {
    vector<int> v = {4, 5, 7, 8, 9};
    node* head = convert(v);

    // Print the linked list
    node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
