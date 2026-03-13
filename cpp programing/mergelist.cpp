#include <iostream>
using namespace std;

// Node structure
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) {
        val = x;
        next = NULL;
    }
};

// Insert at end
void insertAtEnd(ListNode*& head, int val) {
    ListNode* newNode = new ListNode(val);

    if (head == NULL) {
        head = newNode;
        return;
    }

    ListNode* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Print list
void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

// Merge (append) two lists
ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
    if (!l1) return l2;
    if (!l2) return l1;

    ListNode* tail = l1;
    while (tail->next != NULL) {
        tail = tail->next;
    }

    tail->next = l2;
    return l1;
}

// Main function
int main() {
    ListNode* l1 = NULL;
    ListNode* l2 = NULL;
    

    cout << "List 1: ";
    printList(l1);

    cout << "List 2: ";
    printList(l2);

    // Merge lists
    ListNode* merged = mergeTwoLists(l1, l2);

    cout << "After Merging (Append): ";
    printList(merged);

    return 0;
}
