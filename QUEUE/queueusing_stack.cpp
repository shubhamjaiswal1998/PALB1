
#include <iostream>
#include <stack>
using namespace std;

class Queue {
    stack<int> s1;
    stack<int> s2;
    int size;

public:

    Queue() {
        size = 0;
    }

    // Insert element
    void enqueue(int value) {
        s1.push(value);
        size++;

        cout << value << " inserted\n";
    }

    // Delete element
    void dequeue() {


        if (s1.empty() && s2.empty()) {
            cout << "Queue is Empty\n";
            return;
        }

        // Transfer elements from s1 to s2
        if (s2.empty()) {
            while (s1.empty() == false) {
                s2.push(s1.top());  
                s1.pop();
            }
        }

        cout << "Deleted element: " << s2.top() << endl;

        s2.pop();
        size--;
    }

    void back() {

    if (s1.empty() && s2.empty()) {
        cout << "Queue is Empty\n";
        return;
    }

    if (s1.empty() == false) {
        cout << "Back element: " << s1.top() << endl;
    }
    else {
        stack<int> temp = s2;

        while (temp.size() > 1) {
            temp.pop();
        }

        cout << "Back element: " << temp.top() << endl;
    }
}
    // Get front element
    void getFront() {

        if (s1.empty() && s2.empty()) {
            cout << "Queue is Empty\n";
            return;
        }

        if (s2.empty()) {
            while (s1.empty() == false) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        cout << "Front element: " << s2.top() << endl;
    }

    // Get size
    void getSize() {
        cout << "Size: " << size << endl;
    }

    // Check empty
    bool isEmpty() {
        return s1.empty() && s2.empty();
    }

    // Display queue
    void display() {

        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }

        stack<int> temp1 = s1;
        stack<int> temp2 = s2;

        // Print s2 first
        while (temp2.empty() == false) {
            cout << temp2.top() << " ";
            temp2.pop();
        }

        // Print s1 in reverse order
        stack<int> temp3;

        while (temp1.empty() == false) {
            temp3.push(temp1.top());
            temp1.pop();
        }

        while (temp3.empty() == false) {
            cout << temp3.top() << " ";
            temp3.pop();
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

    q.dequeue();

    q.display();

    q.getSize();

    cout << "Is Empty: " << q.isEmpty();

    return 0;
}
