#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class que
{
    int arr[10];
    int front;
    int rear;
    int size;

public:
    que(int x)
    {
        size = x;
        front = rear = -1;
    }

    int isfull()
    {
        if (rear == size - 1)
        {
            cout << "Queue is full" << endl;
            return 1;
        }
        else
        {
            return 0;
        }
    }

    int isempty()
    {
        if (front == -1 || front > rear)
        {
            cout << "Queue is empty" << endl;
            return 1;
        }
        else
        {
            return 0;
        }
    }

    void enqueue(int x)
    {
        if (isfull())
        {
            return;
        }

        if (front == -1)
        {
            front = 0;
        }

        rear++;
        arr[rear] = x;
    }

    void dequeue()
    {
        if (isempty())
        {
            return;
        }

        cout << "Deleted element: " << arr[front] << endl;
        front++;

        // Queue becomes empty
        if (front > rear)
        {
            front = rear = -1;
        }
    }

    void display()
    {
        if (isempty())
        {
            return;
        }

        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    int n;

    cout << "Enter size: ";
    cin >> n;

    que ob(n);

    ob.enqueue(10);
    ob.enqueue(20);
    ob.enqueue(30);

    cout << "Queue: ";
    ob.display();

    ob.dequeue();

    cout << "After dequeue: ";
    ob.display();

    return 0;
}