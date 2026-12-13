

#include <bits/stdc++.h>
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
class BinaryTree{
    public:
    Node* root;
    BinaryTree(){
        root = NULL;
    }
    void createTree(){
        root = new Node(1);
        root->Left = new Node(2);
        root->Right = new Node(3);
        root->Left->Left = new Node(4);
        root->Left->Right = new Node(5);
    }
};
void preorder(Node* node){
    if(node == NULL){
        return;
    }
    cout<<node->data<<" ";
    preorder(node->Left);
    preorder(node->Right);
}
void inorder(Node* node){
    if(node == NULL){
        return;
    }
    inorder(node->Left);
    cout<<node->data<<" ";
    inorder(node->Right);
}
void postorder(Node* node){
    if(node == NULL){
        return;
    }
    postorder(node->Left);
    postorder(node->Right);
    cout<<node->data<<" ";
}
void levelorder(Node* node){
    if(node == NULL){
        return;
    }
    queue<Node*> q;
    q.push(node);
    while(!q.empty()){
        Node* temp = q.front();
        cout<<temp->data<<" ";
        q.pop();
        if(temp->Left != NULL){
            q.push(temp->Left);
        }
        if(temp->Right != NULL){
            q.push(temp->Right);
        }
    }
}

void displayTree(Node* node){
    cout<<"Preorder: ";
    preorder(node);
    cout<<endl;
    cout<<"Inorder: ";
    inorder(node);
    cout<<endl;
    cout<<"Postorder: ";
    postorder(node);
    cout<<endl;
    cout<<"Levelorder: ";
    levelorder(node);
    cout<<endl;
}
int main(){
    Node * root=new Node(1);
    root->Left = new Node(2);
    root->Right = new Node(3);
    root->Left->Left = new Node(4);
    root->Left->Right = new Node(5);
    preorder(root);
    cout<<endl;
    inorder(root);
    cout<<endl;
    postorder(root);
    cout<<endl;
    levelorder(root);
    cout<<endl;
}