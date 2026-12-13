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

int countTwoChild(Node* root) {
    if (root == NULL)
        return 0;

    if (root->left != NULL && root->right != NULL)
        return 1 + countTwoChild(root->left) + countTwoChild(root->right);

    return countTwoChild(root->left) + countTwoChild(root->right);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->left = new Node(5);

    cout << "Nodes having 2 children: " << countTwoChild(root);

    return 0;
}