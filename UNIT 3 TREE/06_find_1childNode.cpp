#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

int countOneChild(Node* root) {
    if (root == NULL)
        return 0;

    if ((root->left == NULL && root->right != NULL) ||
        (root->left != NULL && root->right == NULL))
        return 1 + countOneChild(root->left) + countOneChild(root->right);

    return countOneChild(root->left) + countOneChild(root->right);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->left = new Node(5);

    cout << "Nodes having 1 child: " << countOneChild(root);

    return 0;
}