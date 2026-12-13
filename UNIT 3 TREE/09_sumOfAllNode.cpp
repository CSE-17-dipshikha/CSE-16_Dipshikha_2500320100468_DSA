#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* Left;
    Node* Right;
    Node(int val){
        data = val;
        Left = NULL;
        Right = NULL;
    }
};
int sumofNodes(Node*root){
    if(root==NULL){
        return 0;
    }
    return root->data + 
    sumofNodes(root->Left) +
    sumofNodes(root->Right);
}
int main(){
    Node* root = new Node(1);
    root->Left = new Node(2);
    root->Right = new Node(3);
    root->Left->Left = new Node(4);
    root->Left->Right = new Node(5);

    cout << "Sum of all nodes in the binary tree: " << sumofNodes(root) << endl;

    return 0;
}