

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
        if ((rear + 1) % size == front)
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
        if (front == -1)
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
            rear = 0;
        }
        else
        {
            rear = (rear + 1) % size;
        }

        arr[rear] = x;
    }

    // Dequeue from rear position
    void dequeueRear()
    {
        if (isempty())
        {
            return;
        }

        cout << "Deleted element: " << arr[rear] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            rear = (rear - 1 + size) % size;
        }
    }

    void display()
    {
        if (isempty())
        {
            return;
        }

        int i = front;

        while (true)
        {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % size;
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
    ob.enqueue(40);

    cout << "Circular Queue: ";
    ob.display();

    ob.dequeueRear();

    cout << "After dequeue from rear: ";
    ob.display();

    return 0;
}