#ifndef AVLTREE_H
#define AVLTREE_H

#include <iostream>
#include <string>
using namespace std;

// Node structure
struct AVLNode {
    int key;           // timestamp or any integer key
    string action;     // log message
    AVLNode* left;
    AVLNode* right;
    int height;
    AVLNode(int k, string a) : key(k), action(a), left(nullptr), right(nullptr), height(1) {}
};

// AVL Tree class
class AVLTree {
private:
    AVLNode* root;

    // Internal helper functions
    AVLNode* insertNode(AVLNode* node, int key, string action);
    int height(AVLNode* node);
    int max(int a, int b);
    void inorder(AVLNode* node);

    // Rotations
    AVLNode* leftRotate(AVLNode* x);
    AVLNode* rightRotate(AVLNode* y);

public:
    // Constructor
    AVLTree();

    // Public interface
    void insert(int key, string action);
    void showLogs();
};

#endif

