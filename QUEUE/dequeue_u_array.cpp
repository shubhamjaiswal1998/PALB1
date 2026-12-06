
#include <iostream>
using namespace std;

class Deque {
    int front, rear, capacity;
    int* arr;
    int size;

public:

    // Constructor
    Deque(int n) {
        capacity = n;
        arr = new int[capacity];

        front = rear = -1;
        size = 0;
    }

    // Check empty
    bool isEmpty() {
        return front == -1;
    }

    // Check full
    bool isFull() {
        return (rear + 1) % capacity == front;
    }

    // Insert at front
    void push_front(int x) {

        if (isFull()) {
            cout << "Deque Overflow\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else {
            front = (front - 1 + capacity) % capacity;
        }

        arr[front] = x;
        size++;

        cout << x << " inserted at front\n";
    }

    // Insert at rear
    void push_back(int x) {

        if (isFull()) {
            cout << "Deque Overflow\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % capacity;
        }

        arr[rear] = x;
        size++;

        cout << x << " inserted at rear\n";
    }

    // Delete from front
    void pop_front() {

        if (isEmpty()) {
            cout << "Deque Underflow\n";
            return;
        }

        cout << arr[front] << " deleted from front\n";

        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % capacity;
        }

        size--;
    }

    // Delete from rear
    void pop_back() {

        if (isEmpty()) {
            cout << "Deque Underflow\n";
            return;
        }

        cout << arr[rear] << " deleted from rear\n";

        if (front == rear) {
            front = rear = -1;
        }
        else {
            rear = (rear - 1 + capacity) % capacity;
        }

        size--;
    }

    // Get front
    int getFront() {
        if (isEmpty()) return -1;
        return arr[front];
    }

    // Get rear
    int getRear() {
        if (isEmpty()) return -1;
        return arr[rear];
    }

    // Get size
    int getSize() {
        return size;
    }

    // Display
    void display() {

        if (isEmpty()) {
            cout << "Deque is empty\n";
            return;
        }

        int i = front;

        cout << "Deque: ";

        while (true) {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % capacity;
        }

        cout << endl;
    }

    // Destructor
    ~Deque() {
        delete[] arr;
    }
};

int main() {

    int n;
    cout << "Enter capacity: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid capacity\n";
        return 0;
    }

    Deque dq(n);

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
        cout << "10. Check Full\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            dq.push_front(value);
        }

        else if (choice == 2) {
            cout << "Enter value: ";
            cin >> value;
            dq.push_back(value);
        }

        else if (choice == 3) {
            dq.pop_front();
        }

        else if (choice == 4) {
            dq.pop_back();
        }

        else if (choice == 5) {
            cout << "Front: " << dq.getFront() << endl;
        }

        else if (choice == 6) {
            cout << "Rear: " << dq.getRear() << endl;
        }

        else if (choice == 7) {
            dq.display();
        }

        else if (choice == 8) {
            cout << "Size: " << dq.getSize() << endl;
        }

        else if (choice == 9) {
            if (dq.isEmpty())
                cout << "Deque is empty\n";
            else
                cout << "Deque is not empty\n";
        }

        else if (choice == 10) {
            if (dq.isFull())
                cout << "Deque is full\n";
            else
                cout << "Deque is not full\n";
        }

        else if (choice == 0) {
            cout << "Program terminated\n";
            break;
        }

        else {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}
