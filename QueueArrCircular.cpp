#include <iostream>
using namespace std;

class que {
    int *arr;
    int front;
    int rear;
    int size;

public:
    que(int x) {
        size = x;
        front = rear = -1;
        arr = new int[size];
    }

    que() {
        delete[] arr;
    }

    bool isfull() {
        return ((rear + 1) % size == front);
    }

    bool isempty() {
        return (front == -1);
    }

    void enqueue(int x) {
        if (isfull()) {
            cout << "Queue is full\n";
            return;
        }
        if (isempty()) {
            front = 0;
        }
        rear = (rear + 1) % size;
        arr[rear] = x;
    }

    void dequeue() {
        if (isempty()) {
            cout << "Queue is empty\n";
            return;
        }
        if (front == rear) {
            front = rear = -1;
            return;
        }
        front = (front + 1) % size;
    }

    void display() {
        if (isempty()) {
            cout << "Queue is empty\n";
            return;
        }

        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % size;
        }
        cout << endl;
    }
};

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    que ob(n);
    ob.enqueue(10);
    ob.enqueue(20);
    ob.enqueue(30);
    ob.display();

    ob.dequeue();
    ob.display();

    return 0;
}
    


