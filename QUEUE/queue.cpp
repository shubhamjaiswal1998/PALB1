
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
        capacity = 100;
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
        return rear == capacity - 1;
    }

    // Insert element
    void enqueue(int value) {

        if (isFull()) {
            cout << "Queue Overflow" << endl;
            return;
        }

        if (front == -1) {
            front = 0;
        }

        rear=(rear+1)%capacity;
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
            front++;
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

        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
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

    cout << "Queue: ";
    q.display();

    cout << "Front: " << q.getFront() << endl;
    cout << "Rear: " << q.getRear() << endl;
    cout << "Size: " << q.getSize() << endl;

    q.dequeue();

    cout << "After Deletion: ";
    q.display();
     
    cout << "Front: " << q.getFront() << endl;
    cout << "Rear: " << q.getRear() << endl;

    return 0;
}
