// Program to find Leaf Node Count in the Binary Tree
#include <bits/stdc++.h>
using namespace std;
 class Node{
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
 int CountLeafNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }
    if (root->Left == NULL && root->Right == NULL) {
        return 1; // Leaf node found
    }
    int leftLeafCount = CountLeafNodes(root->Left);
    int rightLeafCount = CountLeafNodes(root->Right);
    return leftLeafCount + rightLeafCount;
};
int main() {
    Node* root = new Node(1);
    root->Left = new Node(2);
    root->Right = new Node(3);
    root->Left->Left = new Node(4);
    root->Left->Right = new Node(5);

    cout << "Number of leaf nodes in the binary tree: " << CountLeafNodes(root) << endl;

    return 0;
}