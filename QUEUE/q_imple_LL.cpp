
#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int value) {
        data = value;
        next = NULL;
    }
};

class Queue {
    node* front;
    node* rear;
    int size;

public:
    Queue() {
        front = NULL; 
        rear = NULL ;
        size = 0;
    }

    // Insert element
    void enqueue(int value) {  
        node* newNode = new node(value);

        if (front == NULL) {
            front = newNode;
            rear = newNode;
        }
        else {
            rear->next = newNode;
            rear = newNode;
        }

        size++;

        cout << value << " inserted\n";
    }

    // Delete element
    void dequeue() {
        if (front == NULL) {
            cout << "Queue is Empty\n";
            return;
        }

        node* temp = front;

        cout << "Deleted element: " << front->data << endl;

        front = front->next;

        if (front == NULL) {
            rear = NULL;
        }

        delete temp;
        size--;
    }

    // Get front element
    void getFront() {
        if (front == NULL) {
            cout << "Queue is Empty\n";
            return;
        }

        cout << "Front: " << front->data << endl;
    }

    // Get rear element
    void getRear() {
        if (rear == NULL) {
            cout << "Queue is Empty\n";
            return;
        }

        cout << "Rear: " << rear->data << endl;
    }

    // Get size
    void getSize() {
        cout << "Size: " << size << endl;
    }

    // Check empty
    bool isEmpty() {
        return size == 0;
    }

    // Display queue
    void display() {
        if (front == NULL) {
            cout << "Queue is Empty\n";
            return;
        }

        node* temp = front;

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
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

    q.display();

    q.getFront();
    q.getRear();
    q.getSize();

    q.dequeue();
    q.display();

    q.getSize();

    cout << "Is Empty: " << q.isEmpty();

    return 0;
}
