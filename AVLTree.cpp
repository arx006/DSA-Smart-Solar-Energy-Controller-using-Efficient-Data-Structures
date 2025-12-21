#include "AVLTree.h"

// Constructor
AVLTree::AVLTree() {
    root = nullptr;
}

// Utility to get height
int AVLTree::height(AVLNode* node) {
    return node ? node->height : 0;
}

// Utility to get max of two numbers
int AVLTree::max(int a, int b) {
    return (a > b) ? a : b;
}

// Right rotation
AVLNode* AVLTree::rightRotate(AVLNode* y) {
    AVLNode* x = y->left;
    AVLNode* T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    return x;
}

// Left rotation
AVLNode* AVLTree::leftRotate(AVLNode* x) {
    AVLNode* y = x->right;
    AVLNode* T2 = y->left;

    y->left = x;
    x->right = T2;

    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    return y;
}

// Internal insert function
AVLNode* AVLTree::insertNode(AVLNode* node, int key, string action) {
    if (!node) return new AVLNode(key, action);

    if (key < node->key)
        node->left = insertNode(node->left, key, action);
    else
        node->right = insertNode(node->right, key, action);

    node->height = 1 + max(height(node->left), height(node->right));

    int balance = height(node->left) - height(node->right);

    // Left Left
    if (balance > 1 && key < node->left->key)
        return rightRotate(node);

    // Right Right
    if (balance < -1 && key > node->right->key)
        return leftRotate(node);

    // Left Right
    if (balance > 1 && key > node->left->key) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // Right Left
    if (balance < -1 && key < node->right->key) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

// Public insert wrapper
void AVLTree::insert(int key, string action) {
    root = insertNode(root, key, action);
}

// Inorder traversal for displaying logs
void AVLTree::inorder(AVLNode* node) {
    if (!node) return;
    inorder(node->left);
    cout << "Timestamp: " << node->key << " | Action: " << node->action << endl;
    inorder(node->right);
}

// Public show logs
void AVLTree::showLogs() {
    cout << "\n--- AVL Logs ---\n";
    inorder(root);
    cout << "----------------\n";
}

