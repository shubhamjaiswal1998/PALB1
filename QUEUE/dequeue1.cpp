
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val) {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

class Deque {
    Node* front;
    Node* rear;
    int size;

public:

    // Constructor
    Deque() {
        front = NULL;
        rear = NULL;
        size = 0;
    }

    // Insert at front
    void push_front(int x) {

        Node* temp = new Node(x);

        if (front == NULL) {
            front = rear = temp;
        }
        else {
            temp->next = front;
            front->prev = temp;
            front = temp;
        }

        size++;
        cout << x << " inserted at front\n";
    }

    // Insert at rear
    void push_back(int x) {

        Node* temp = new Node(x);

        if (rear == NULL) {
            front = rear = temp;
        }
        else {
            rear->next = temp;
            temp->prev = rear;
            rear = temp;
        }

        size++;
        cout << x << " inserted at rear\n";
    }

    // Delete from front
    void pop_front() {

        if (front == NULL) {
            cout << "Deque Underflow\n";
            return;
        }

        Node* temp = front;

        cout << temp->data << " deleted from front\n";

        front = front->next;

        if (front != NULL) {
            front->prev = NULL;
        }
        else {
            rear = NULL;
        }

        delete temp;
        size--;
    }

    // Delete from rear
    void pop_back() {

        if (rear == NULL) {
            cout << "Deque Underflow\n";
            return;
        }

        Node* temp = rear;

        cout << temp->data << " deleted from rear\n";

        rear = rear->prev;

        if (rear != NULL) {
            rear->next = NULL;
        }
        else {
            front = NULL;
        }

        delete temp;
        size--;
    }

    // Get front element
    int getFront() {

        if (front == NULL) {
            cout << "Deque is empty\n";
            return -1;
        }

        return front->data;
    }

    // Get rear element
    int getRear() {

        if (rear == NULL) {
            cout << "Deque is empty\n";
            return -1;
        }

        return rear->data;
    }

    // Check empty
    bool isEmpty() {
        return front == NULL;
    }

    // Get size
    int getSize() {
        return size;
    }

    // Display deque
    void display() {

        if (front == NULL) {
            cout << "Deque is empty\n";
            return;
        }

        Node* temp = front;

        cout << "Deque: ";

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // Destructor
    ~Deque() {

        while (front != NULL) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }

        rear = NULL;
    }
};

// Main function
int main() {

    Deque dq;

    int choice, value;

    while (true) {

        cout << "\n----- DEQUE MENU -----\n";
        cout << "1. Push Front\n";
        cout << "2. Push Back\n";
        cout << "3. Pop Front\n";
        cout << "4. Pop Back\n";
        cout << "5. Get Front\n";
        cout << "6. Get Rear\n";
        cout << "7. Display\n";
        cout << "8. Get Size\n";
        cout << "9. Check Empty\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter value: ";
                cin >> value;
                dq.push_front(value);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                dq.push_back(value);
                break;

            case 3:
                dq.pop_front();
                break;

            case 4:
                dq.pop_back();
                break;

            case 5:
                cout << "Front: " << dq.getFront() << endl;
                break;

            case 6:
                cout << "Rear: " << dq.getRear() << endl;
                break;

            case 7:
                dq.display();
                break;

            case 8:
                cout << "Size: " << dq.getSize() << endl;
                break;

            case 9:
                if (dq.isEmpty())
                    cout << "Deque is empty\n";
                else
                    cout << "Deque is not empty\n";
                break;

            case 0:
                cout << "Program terminated\n";
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }

    return 0;
}
