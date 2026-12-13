//*Binary tree implementation:*
#include<bits/stdc++.h>
using namespace std;
class Node{
	public:
	int data;
	Node *left;
	Node *right;

	Node(int value)
	{
		data=value;
		left=NULL;
		right=NULL;
	}
};
class bintree{
	public:
	Node *root;
public:
	bintree()
	{
		root=NULL;
	}
	void createtree()
	{
		root=new Node(10);
		root->left = new Node(20);
        root->right = new Node(30);

        root->left->left = new Node(40);
        root->left->right = new Node(50);
        root->right->left = new Node(60);
	}
	void inorderdisplay(Node *temp)
	{
		if(temp!=NULL)
		{
			inorderdisplay(temp->left);
			cout<<temp->data<<" ";
			inorderdisplay(temp->right);
		}
	}
	void display()
	{
	inorderdisplay(root);	
	}
	//Count No. of nodes
	int countnodes(Node *temp)
	{
	if(temp==NULL)
	return 0;
	return 1+countnodes(temp->left)	+ countnodes(temp->right);
	}
	//Count No. of leaf nodes
	int countleafnodes(Node *temp)
	{
		if(temp==NULL)
		return 0;
		if(temp->left==NULL&&temp->right==NULL)
		return 1;
		return countleafnodes(temp->left)+countleafnodes(temp->right);
	}
	//Count height
	int height(Node *temp)
	{
		if(temp==NULL)
		return -1;
		return 1+max(height(temp->left),height(temp->right));
	}
};

int main()
{
	bintree ptr;
	ptr.createtree();
	ptr.display();
	cout<<endl<<"No. of nodes:"<<ptr.countnodes(ptr.root);
	cout<<endl<<"No. of leaf nodes:"<<ptr.countleafnodes(ptr.root);
	cout<<endl<<"Height of tree:"<<ptr.height(ptr.root);
}