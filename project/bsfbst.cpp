#include<iostream>
#include<queue>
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

void BFStRAVESRSAL(Node* root) {
    if (root == nullptr) {
        return;
    }

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();
        cout << current->data << " ";

        if (current->left != nullptr) {
            q.push(current->left);
        }
        if (current->right != nullptr) {
            q.push(current->right);
        }
    }
}




void bfs(Node* root, int key) {
    if (root == nullptr) {
        cout << "Tree is empty." << endl;
        return;
    }

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();

        if (current->data == key) {
            cout << "Node with key " << key << " found: " << current->data << endl;
            return;
        }

        if (current->left != nullptr) {
            q.push(current->left);
        }
        if (current->right != nullptr) {
            q.push(current->right);
        }
    }

    cout << "Node with key " << key << " not found." << endl;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->left = new Node(4);
    root->left->right = new Node(5);


  cout<<"BFS Traversal: ";
    BFStRAVESRSAL(root);
    cout<<endl;
    


    int key = 5;
    bfs(root, key);

    return 0;
}
