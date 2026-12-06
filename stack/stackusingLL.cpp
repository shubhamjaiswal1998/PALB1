#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

class Stack {
    Node* topNode;
    int count;

public:
    Stack() {
        topNode = NULL;          // NULL means empty
        count = 0;
    }

    bool isEmpty() {
        if (topNode == NULL) {
            return true;
        }
        else {
            return false;
        }
    }

    void push(int x) {
        Node* n = new Node(x);   // 1. create new node
        n->next = topNode;       // 2. point it to the old top
        topNode = n;             // 3. make it the new top
        count++;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow" << endl;
        }
        else {
            Node* temp = topNode;     // 1. remember the old top
            topNode = topNode->next;  // 2. move top down by one
            delete temp;              // 3. free the old node
            count--;
        }
    }

    int top() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        else {
            return topNode->data;
        }
    }

    int size() {
        return count;
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
        }
        else {
            Node* cur = topNode;
            while (cur != NULL) {
                cout << cur->data << " ";
                cur = cur->next;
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
    cout << "Size: " << s.size() << endl;

    return 0;
}