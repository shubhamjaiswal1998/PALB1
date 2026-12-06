#include <iostream>
#include <queue>
#include <stack>
using namespace std;

void reverseQueue(queue<int> &q) {
    stack<int> s;

    // move all elements from queue to stack
    while (!q.empty()) {
        s.push(q.front());
        q.pop(); 
    }

    // move them back, the stack reverses the order
    while (!s.empty()) {
        q.push(s.top());
        s.pop();
    }
}

int main() {
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);

    reverseQueue(q);

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop(); 
    }
    // Output: 30 20 10
    return 0;
}