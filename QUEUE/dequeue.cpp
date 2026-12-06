
#include <iostream>
using namespace std;

class Deque {
public:
    int arr[100];
    int capacity;
    int front;
    int rear;
    int size;

    // Constructor
    Deque() {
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
        return size == capacity;
    }

    // Insert at Front
    void insertFront(int value) {

        if (isFull()) {
            cout << "Deque Overflow" << endl;
            return;
        }

        if (isEmpty()) {
            front = 0;
            rear = 0;
        }
        else if (front == 0) {
            front = capacity - 1;
        }
        else {
            front--;
        }

        arr[front] = value;
        size++;
    }

    // Insert at Rear
    void insertRear(int value) {

        if (isFull()) {
            cout << "Deque Overflow" << endl;
            return;
        }

        if (isEmpty()) {
            front = 0;
            rear = 0;
        }
        else if (rear == capacity - 1) {
            rear = 0;
        }
        else {
            rear++;
        }

        arr[rear] = value;
        size++;
    }

    // Delete from Front
    void deleteFront() {

        if (isEmpty()) {
            cout << "Deque Underflow" << endl;
            return;
        }

        cout << "Deleted: " << arr[front] << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else if (front == capacity - 1) {
            front = 0;
        }
        else {
            front++;
        }

        size--;
    }

    // Delete from Rear
    void deleteRear() {

        if (isEmpty()) {
            cout << "Deque Underflow" << endl;
            return;
        }

        cout << "Deleted: " << arr[rear] << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else if (rear == 0) {
            rear = capacity - 1;
        }
        else {
            rear--;
        }

        size--;
    }

    // Get Front
    int getFront() {

        if (isEmpty()) {
            cout << "Deque is Empty" << endl;
            return -1;
        }

        return arr[front];
    }

    // Get Rear
    int getRear() {

        if (isEmpty()) {
            cout << "Deque is Empty" << endl;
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
            cout << "Deque is Empty" << endl;
            return;
        }

        int i = front;

        for (int j = 0; j < size; j++) {
            cout << arr[i] << " ";
            i = (i + 1) % capacity;
        }

        cout << endl;
    }
};

int main() {

    Deque dq;

    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertRear(30);

    dq.insertFront(5);
    dq.insertFront(1);

    cout << "Deque: ";
    dq.display();

    cout << "Front: " << dq.getFront() << endl;
    cout << "Rear: " << dq.getRear() << endl;

    dq.deleteFront();

    cout << "After deleting front: ";
    dq.display();

    dq.deleteRear();

    cout << "After deleting rear: ";
    dq.display();

    cout << "Size: " << dq.getSize() << endl;

    cout << "Is Empty: " << dq.isEmpty() << endl;
    cout << "Is Full: " << dq.isFull() << endl;

    return 0;
}
