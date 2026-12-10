#include <iostream>
#include <stack>
using namespace std;

// Create a tree node
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Create a new node
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// 1. Recursive Inorder Traversal
void inorderRecursive(Node* root) {
    if (root == NULL)
        return;

    inorderRecursive(root->left);
    cout << root->data << " ";
    inorderRecursive(root->right);
}

// 2. Recursive Preorder Traversal
void preorderRecursive(Node* root) {
    if (root == NULL)
        return;

    cout << root->data << " ";
    preorderRecursive(root->left);
    preorderRecursive(root->right);
}

// 3. Iterative Inorder Traversal
void inorderIterative(Node* root) {
    stack<Node*> s;
    Node* current = root;

    while (current != NULL || !s.empty()) {
        while (current != NULL) {
            s.push(current);
            current = current->left;
        }

        current = s.top();
        s.pop();

        cout << current->data << " ";
        current = current->right;
    }
}

// 4. Iterative Preorder Traversal
void preorderIterative(Node* root) {
    if (root == NULL)
        return;

    stack<Node*> s;
    s.push(root);

    while (!s.empty()) {
        Node* current = s.top();
        s.pop();

        cout << current->data << " ";

        if (current->right != NULL)
            s.push(current->right);

        if (current->left != NULL)
            s.push(current->left);
    }
}

int main() {

    // Create a sample binary tree
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    cout << "Recursive Inorder: ";
    inorderRecursive(root);

    cout << "\nRecursive Preorder: ";
    preorderRecursive(root);

    cout << "\nIterative Inorder: ";
    inorderIterative(root);

    cout << "\nIterative Preorder: ";
    preorderIterative(root);

    return 0;
}
