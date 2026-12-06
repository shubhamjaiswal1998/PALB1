#include<iostream>
using namespace std;

class Stack {
    int arr[100];
    int topIndex;
    int capacity;
   public:    
    Stack() {
        capacity =100; 
        topIndex = -1;
    }

    bool isEmpty() {
        if (topIndex == -1) {
            return true;  
        }
        else {
            return false;
        }
    }

    bool isFull() {
        if (topIndex == capacity - 1) {
            return true;
        }
        else {
            return false;
        }
    }
     
    void push(int x) {
        if (isFull()) {
            cout << "Stack Overflow" << endl;
        }
        else {
            topIndex;
            arr[topIndex] = x;
        }
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow" << endl;
        }
        else {
            topIndex--;
        }
    }

    int top() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        else {
            return arr[topIndex];
        }
    }

    int size() {
        return topIndex + 1;
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
        }
        else {
            for (int i = topIndex; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Stack (top to bottom): ";
    s.display();

    s.pop();
    cout << "After pop: ";
    s.display();

    cout << "Top: " << s.top() << endl;

    if (s.isEmpty())
        cout << "Stack is empty" << endl;
    else
        cout << "Stack is not empty" << endl;

    if (s.isFull())
        cout << "Stack is full" << endl;
    else
        cout << "Stack is not full" << endl;

    return 0;
}