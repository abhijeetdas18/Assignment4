#include <iostream>
using namespace std;

#define SIZE 8

class CircularQueue
{
    int arr[SIZE];
    int front;
    int rear;

public:
    CircularQueue() : front(-1), rear(-1) {}

    bool isFull() const
    {
        return front == ((rear + 1) % SIZE);
    }

    bool isEmpty() const
    {
        return front == -1;
    }

    void enqueue(int x)
    {
        if (isFull())
        {
            cout << "Queue is full. Cannot add more element\n";
            return;
        }
        rear = (rear + 1) % SIZE;
        arr[rear] = x;
        if (front == -1)
            front = rear;
        cout << "Value " << x << " queued\n";
    }

    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Cannot delete more element\n";
            return;
        }
        cout << arr[front] << " Removed\n";
        if (front == rear)
        {

            front = rear = -1;
            cout << "Last element removed\n";
        }
        else
        {
            front = (front + 1) % SIZE;
        }
    }

    void display() const
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return;
        }
        cout << "Queue elements are : ";
        int i = front;
        while (true)
        {
            cout << arr[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % SIZE;
        }
        cout << endl;
    }

    void peek() const
    {
        if (!isEmpty())
        {
            cout << "Front element: " << arr[front] << endl;
        }
        else
        {
            cout << "Queue is empty. No element to peek.\n";
        }
    }
};

int main()
{
    CircularQueue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.display();

    q.dequeue();
    q.enqueue(4);
    q.enqueue(5);
    q.enqueue(6);
    q.enqueue(7);

    q.peek();

    cout << "Is queue full? " << (q.isFull() ? "YES" : "NO") << endl;
    q.display();

    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();

    cout << "Is queue empty? " << (q.isEmpty() ? "YES" : "NO") << endl;
    q.display();
}