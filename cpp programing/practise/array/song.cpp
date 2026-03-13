#include <iostream>
using namespace std;

struct node {
    string song;
    node* pre;
    node* next;

    node(string value) {
        song = value;
        pre = nullptr;
        next = nullptr;
    }
};


node* inseratAtend(node* head, string val) {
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

void display(node* head) {
    node* curr = head;
    cout << "song play list: " <<endl;
    while (curr != nullptr) {
        cout << " song    :" <<curr->song <<endl;

        if (curr->pre != nullptr) {
            cout << "previous song: " << curr->pre->song <<endl;
        }
        else {
            cout << "previous song: NULL" << endl;
        }
        if (curr->next != nullptr) {
            cout << "next song: " << curr->next->song << endl;
        }
        else {
            cout << "next song: NULL" << endl;
        }
        curr = curr->next;
        
    }

    cout << endl;
}

int main() {
    node* head = nullptr;

    head = inseratAtend(head, "jo tum mere hon ");
    head = inseratAtend(head, "tum hi ho");
    head = inseratAtend(head, " tum mile");

    display(head);

    return 0;
}