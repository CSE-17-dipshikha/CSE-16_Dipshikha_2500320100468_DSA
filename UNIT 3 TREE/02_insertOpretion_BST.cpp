// Given a Binary search Tree (BST), implement INSERT operation while maintaining BST properties, and display the tree using inorder traversal.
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

// BST mein naya node insert karne ka function
Node* insertBST(Node* root, int val) {
    // Agar tree ya subtree khali hai, toh naya node banakar return karein
    if (root == NULL) {
        return new Node(val);
    }

    // BST Property: Choti value Left mein aur badi value Right mein jayegi
    if (val < root->data) {
        root->Left = insertBST(root->Left, val);
    } else if (val > root->data) {
        root->Right = insertBST(root->Right, val);
    }

    return root;
}

// Inorder Traversal (Left -> Root -> Right)
void inorder(Node* root) {
    if (root == NULL) {
        return;
    }
    inorder(root->Left);
    cout << root->data << " ";
    inorder(root->Right);
}

int main() {
    Node* root = NULL;

    // BST mein values insert kar rahe hain
    root = insertBST(root, 50);
    insertBST(root, 30);
    insertBST(root, 70);
    insertBST(root, 20);
    insertBST(root, 40);
    insertBST(root, 60);
    insertBST(root, 80);

    // BST ka Inorder traversal hamesha sorted order mein hota hai
    cout << "Inorder Traversal (Sorted): ";
    inorder(root);
    cout << endl;

    return 0;
}

