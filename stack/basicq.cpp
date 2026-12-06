#include<iostream>
#include<stack>
using namespace std;

void print(stack<int> &s){
    stack<int> t;                

    // Step 1: print from top, move to t
    while (s.empty()==false)
    {
        cout << s.top() << " ";
        t.push(s.top());
        s.pop();
    }
    cout << endl;

    // Step 2: move everything back to s
    while (t.empty()==false)
    {
        s.push(t.top());
        t.pop();   
    }
}

int main(){
    stack<int> s;
    for (int i = 1; i < 6; i++)
    {
        s.push(i);
    }

    print(s);
    cout << "Size after print: " << s.size() << endl;

    return 0;
}