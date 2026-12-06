
#include <iostream>
#include <queue>
using namespace std;

class Stack {
    queue<int> q1;
    queue<int> q2;
    int size;

public:

    Stack() {
        size = 0;
    }

    // Push operation
    void push(int value) {

        q2.push(value);

        while (q1.empty() == false) {
            q2.push(q1.front());
            q1.pop();
        }

        swap(q1, q2);

        size++;

        cout << value << " inserted\n";
    }

    // Pop operation
    void pop() {

        if (q1.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        cout << "Deleted element: " << q1.front() << endl;

        q1.pop();
        size--;
    }

    // Top operation
    void topElement() {

        if (q1.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        cout << "Top element: " << q1.front() << endl;
    }

    // Get size
    void getSize() {
        cout << "Size: " << size << endl;
    }

    // Check empty
    bool isEmpty() {
        return q1.empty();
    }

    // Display
    void display() {

        if (q1.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        queue<int> temp = q1;

        while (temp.empty() == false) {
            cout << temp.front() << " ";
            temp.pop();
        }

        cout << endl;
    }
};

int main() {

    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.display();

    s.topElement();

    s.pop();

    s.display();

    s.getSize();

    cout << "Is Empty: " << s.isEmpty();

    return 0;
}
