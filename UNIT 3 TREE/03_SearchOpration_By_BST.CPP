// Given a Binary search Tree (BST), implement SEARCH operation while maintaining BST properties.
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* Left;
    Node* Right;

    Node(int val) {
        data = val;
        Left = NULL;
        Right = NULL;
    }
};

// BST mein node insert karne ka function
Node* insertBST(Node* root, int val) {
    if (root == NULL) {
        return new Node(val);
    }
    if (val < root->data) {
        root->Left = insertBST(root->Left, val);
    } else if (val > root->data) {
        root->Right = insertBST(root->Right, val);
    }
    return root;
}

// BST mein key search karne ka function
bool searchBST(Node* root, int key) {
    // Base Case: Agar tree khali hai ya leaf ke aage nikal gaye
    if (root == NULL) {
        return false;
    }

    // Agar key mil gayi
    if (root->data == key) {
        return true;
    }

    // BST Property: Choti value ke liye Left aur badi ke liye Right mein search karein
    if (key < root->data) {
        return searchBST(root->Left, key);
    } else {
        return searchBST(root->Right, key);
    }
}

int main() {
    Node* root = NULL;

    // BST create kar rahe hain
    root = insertBST(root, 50);
    insertBST(root, 30);
    insertBST(root, 70);
    insertBST(root, 20);
    insertBST(root, 40);
    insertBST(root, 60);
    insertBST(root, 80);

    int key = 40;
       if (searchBST(root, key)) {
        cout << key << " Found in BST"<<endl;
    }
    else {
        cout << key << " Not Found in BST"<<endl;
    }
    return 0;
}
