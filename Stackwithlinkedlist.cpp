#include <iostream>
using namespace std;
 class Node {
    public:
    int data;
    Node*next;
    Node(int val)
    {
        data=val;
        next=NULL;
    }
 };
 class stack 
{
    Node*top;
    int size;

    public:
    stack()
    {
        top=NULL;
        size=0;
    }
    void push(int val)
    {
        Node*temp = new Node(val);
        if(top == NULL)
        {
             cout<<"stack is overflow"<<endl;
             return;
        }
        else{
       
            temp->next = top;
            top = temp;
            size++;
            cout<<"Pushed "<<val<<" into to the stack\n";
        }
        
    }
    void pop()
    {
        if(top == NULL)
        {
            cout<<"Stack is Underflow"<<endl;
            return;
        }
        else{
            Node*temp=top;
            cout<<"Poped"<<top->data<<" from the stack\n";
            top=top->next;
            delete temp;
            size--;
        }
        
    }
    int peek()
    {
        if(top == NULL)
        {
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        else
        {
            return top->data;
        }
    
    }
    bool isEmpty()
    {
        return top==NULL;
    }
    int Insize()
    {
        return size;
    }
 };


 int main()
 {
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);

    s.pop();
    cout<<s.isEmpty()<<endl;
 }