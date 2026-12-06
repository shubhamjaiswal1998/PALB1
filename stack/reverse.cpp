#include<iostream>
#include<stack>
using namespace std;

void print(stack<int> s){      // copy, so the original is safe
    while (!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

void reverseStack(stack<int> &s){
    stack<int> t1, t2;

    // Step 1: move s to t1
    while (!s.empty())
    {
        t1.push(s.top());
        s.pop();
    }

    // Step 2: move t1 to t2
    while (!t1.empty())
    {
        t2.push(t1.top());
        t1.pop();
    }

    // Step 3: move t2 back to s
    while (!t2.empty())
    {
        s.push(t2.top());
        t2.pop();
    }
}

int main(){
    stack<int> s;
    for (int i = 1; i < 6; i++)
    {
        s.push(i);
    }

    cout << "Before reverse (top to bottom): ";
    print(s);

    reverseStack(s);

    cout << "After reverse (top to bottom): ";
    print(s);

    return 0;
}