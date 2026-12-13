// Program to find Node Count in the Binary Tree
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

// Function to find the number of nodes in the binary tree
int countNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }
    int leftCount = countNodes(root->Left);
    int rightCount = countNodes(root->Right);
    return leftCount + rightCount + 1;
}

int main() {
    
    Node* root = new Node(1);
    root->Left = new Node(2);
    root->Right = new Node(3);
    root->Left->Left = new Node(4);
    root->Left->Right = new Node(5);

    cout << "Number of nodes in the binary tree: " << countNodes(root) << endl;

    return 0;
}
