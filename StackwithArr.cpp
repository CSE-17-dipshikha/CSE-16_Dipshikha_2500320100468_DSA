#include <iostream>
using namespace std;

class Stack
{
    int arr[20];
    int top;
    int size;
    
public:
    Stack(int n)
    {
        top = -1;
        size = n;
    }
    void push(int value)
    {
        if (top == size - 1)
        {
            cout <<  "Overflow" << endl;
        }
        else
        {
            top++;
            arr[top] = value;
            cout << value << endl;
        }
    }

    void pop()
    {
        if (top == -1)
        {
            cout << "Underflow" << endl;
        }
        else
        {
            cout << arr[top]<< endl;
            top--;
        }
    }

    void display()
    {
        if (top == -1)
        {
            cout << "Stack is empty." << endl;
        }
        else
        {
            for (int i = top; i >= 0; i--)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main()
{
    int n ;
    cin>>n;
    Stack s(n);

    s.push(10);
    s.push(20);
    s.push(30);

    s.pop();
    s.push(40);

    s.display();

    return 0;
}