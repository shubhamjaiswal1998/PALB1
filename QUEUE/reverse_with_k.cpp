
#include <iostream>
#include <queue>
#include <stack>
using namespace std;

void reverseK(queue<int> &q, int k) {

    if (k <= 0 || k > q.size()) {
        cout << "Invalid K value";
        return;
    }

    stack<int> s;

    // Push first K elements into stack
    for (int i = 0; i < k; i++) {
        s.push(q.front());
        q.pop();
    }

    // Insert elements back from stack
    while (s.empty() == false) {
        q.push(s.top());
        s.pop();
    }

    // Move remaining elements to the rear
    int remaining = q.size() - k;

    for (int i = 0; i < remaining; i++) {
        q.push(q.front());
        q.pop();
    }
}

int main() {

    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    int k = 3;

    reverseK(q, k);

    while (q.empty() == false) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}
