#include <iostream>
using namespace std;

struct Node { 
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

void insert(Node*& head, int value) {
    Node* newNode = new Node(value);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;  
}


void reverse( Node*head){
    
}




void print(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head1= nullptr;
    Node* head2 = nullptr;
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int v1;
    cout << "Enter " << n << " values: ";
    for (int i = 0; i < n; i++) {
        cin >> v1;
        insert(head1, v1);
    
    }
     int v2;
    cout << "Enter " << n << " values: ";
    for (int i = 0; i < n; i++) {
        cin >> v2;
        insert(head2, v2);
    
    }






    cout << "Linked List1 : ";
    print(head1);
    
    cout << "Linked List2 : ";
    
    print(head2);

    return 0;
}
