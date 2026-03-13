#include <iostream>
using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    int getDecimalValue(ListNode* head) {
        int num = 0;
        while (head != nullptr) {
            // बाइनरी को decimal में बदलने का तरीका:
            num = num * 2 + head->val;
            head = head->next;
        }
        return num;
    }
};

// Example usage:
int main() {
    // Linked list: 1 -> 0 -> 1  (binary = 101)
    ListNode* head = new ListNode(1);
    head->next = new ListNode(1);
    head->next->next = new ListNode(1);

    Solution obj;
    cout << "Decimal value: " << obj.getDecimalValue(head) << endl;

    return 0;
}
