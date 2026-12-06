
#include <iostream>
using namespace std;

class Queue {
public:
    int arr[100];
    int capacity;
    int front;
    int rear;
    int size;
    // Constructor
    Queue() {
        capacity = 5;
        front = -1;
        rear = -1;
        size = 0;
    }

    // Check Empty
    bool isEmpty() {
        return front == -1;
    }

    // Check Full
    bool isFull() {
        return (rear + 1) % capacity == front;
    }

    // Insert element
    void enqueue(int value) {

        if (isFull()) {
            cout << "Queue Overflow" << endl;
            return;
        }

        if (front == -1) {
            front = 0;//no element have inserted till now
        }

        rear = (rear + 1) % capacity;

        arr[rear] = value;
        size++;
    }

    // Delete element
    void dequeue() {

        if (isEmpty()) {
            cout << "Queue Underflow" << endl;
            return;
        }

        cout << "Deleted: " << arr[front] << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            front = (front + 1) % capacity;
        }

        size--;
    }

    // Get Front
    int getFront() {
        if (isEmpty()) {
            cout << "Queue is Empty" << endl;
            return -1;
        }

        return arr[front];
    }

    // Get Rear
    int getRear() {
        if (isEmpty()) {
            cout << "Queue is Empty" << endl;
            return -1;
        }

        return arr[rear];
    }

    // Get Size
    int getSize() {
        return size;
    }

    // Display
    void display() {
        
        if (isEmpty()) {
            cout << "Queue is Empty" << endl;
            return;
        }

        int i = front;

        while (true) {

            cout << arr[i] << " ";

            if (i == rear) {
                break;
            }

            i = (i + 1) % capacity;
        }

        cout << endl;
    }
};

int main() {

    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    cout << "Queue: ";
    q.display();

    cout << "Front: " << q.getFront() << endl;
    cout << "Rear: " << q.getRear() << endl;
    cout << "Size: " << q.getSize() << endl;

    q.dequeue();
    q.dequeue();

    q.enqueue(60);
    q.enqueue(70);

    cout << "After insertion: ";
    q.display();

    cout << "Front: " << q.getFront() << endl;
    cout << "Rear: " << q.getRear() << endl;

    return 0;
}
