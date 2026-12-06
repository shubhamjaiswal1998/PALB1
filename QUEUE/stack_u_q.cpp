
#include <iostream>
#include <queue>
using namespace std;

class Stack {
    queue<int> q1, q2;
    int count = 0;

public:

    // Push operation - O(1)
    void push(int x) {

        if (q1.empty())
            q2.push(x);  
        else
            q1.push(x);

        count++;

        cout << x << " inserted\n";
    }

    // Pop operation - O(n)
    void pop() {

        if (q1.empty() && q2.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        if (q1.empty()) {

            while (q2.size() > 1) {
                q1.push(q2.front());
                q2.pop();
            }

            cout << "Deleted element: " << q2.front() << endl;
            q2.pop();
        }
        else {

            while (q1.size() > 1) {
                q2.push(q1.front());
                q1.pop();
            }

            cout << "Deleted element: " << q1.front() << endl;
            q1.pop();
        }

        count--;
    }

    // Top operation - O(1)
    void top() {

        if (q1.empty() && q2.empty()) {
            cout << "Stack is Empty\n";
            return;
        }

        if (q1.empty())
            cout << "Top element: " << q2.back() << endl;
        else
            cout << "Top element: " << q1.back() << endl;
    }

    // Size operation - O(1)
    void getSize() {
        cout << "Size: " << count << endl;
    }

    // Check empty - O(1)
    bool isEmpty() {
        return count == 0;
    }

    // Display operation - O(n)
   

      void display() {

    if (isEmpty()) {
        cout << "Stack is Empty\n";
        return;
    }

    queue<int> temp;

    if (q1.empty())
        temp = q2;
    else
        temp = q1;

    int arr[count];
    int i = 0;

    while (temp.empty() == false) {
        arr[i] = temp.front();
        temp.pop();
        i++;
    }

    for (int j = count - 1; j >= 0; j--) {
        cout << arr[j] << " ";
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

    cout << "\nStack elements: ";
    s.display();

    s.top();

    s.getSize();

    s.pop();

    cout << "\nAfter pop: ";
    s.display();

    s.getSize();

    s.top();

    cout << "Is Empty: " << s.isEmpty();

    return 0;
}
