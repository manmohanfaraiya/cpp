#include<iostream>
using namespace std;
class Node{
 
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

Node* findKeyNode(Node* root, int key) {
    if (root == nullptr) {
        return nullptr;
    }
    if (root->data == key) {
        return root;
    }
    Node* leftSearch = findKeyNode(root->left, key);
    if (leftSearch != nullptr) {
        return leftSearch;
    }
    return findKeyNode(root->right, key);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    int key = 5;
    Node* result = findKeyNode(root, key);
    if (result != nullptr) {
        cout << "Node with key " << key << " found: " << result->data << endl;
    } else {
        cout << "Node with key " << key << " not found." << endl;
    }

    return 0;
}