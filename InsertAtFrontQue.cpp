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
        return 0;
    }

    int isempty()
    {
        if (front == -1)
        {
            cout << "Queue is empty" << endl;
            return 1;
        }
        return 0;
    }

    // Insert at rear
    void enqueue(int x)
    {
        if (isfull())
            return;

        if (front == -1)
        {
            front = rear = 0;
        }
        else
        {
            rear = (rear + 1) % size;
        }

        arr[rear] = x;
    }

    // Insert at front
    void insertFront(int x)
    {
        if (isfull())
            return;

        if (front == -1)
        {
            front = rear = 0;
        }
        else
        {
            front = (front - 1 + size) % size;
        }

        arr[front] = x;
    }

    void display()
    {
        if (isempty())
            return;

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

    cout << "Circular Queue: ";
    ob.display();

    ob.insertFront(5);

    cout << "After insert at front: ";
    ob.display();

    return 0;
}