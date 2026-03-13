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

ListNode* rotateRight(ListNode* head, int k) {
    if (!head || !head->next || k == 0) return head;

    // compute length and tail
    ListNode* tail = head;
    int n = 1;
    while (tail->next) {
        tail = tail->next;
        n++;
    }

    k = k % n;
    if (k == 0) return head;

    // make circle
    tail->next = head;

    // find new tail: advance (n - k - 1) steps from head
    ListNode* newTail = head;
    for (int i = 0; i < n - k - 1; ++i) newTail = newTail->next;

    ListNode* newHead = newTail->next;
    newTail->next = nullptr;
    return newHead;
}

// Print list
void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    ListNode* head = NULL;
    // build list 1->2->3->4->5
    for (int i = 1; i <= 5; ++i) insertAtEnd(head, i);

    cout << "Original list: ";
    printList(head);

    int k = 2;
    head = rotateRight(head, k);

    cout << "After rotateRight by " << k << ": ";
    printList(head);

    return 0;
}
