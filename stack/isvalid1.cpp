#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValid(const string& s) {
    stack<char> st;

    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } else {
            if (st.empty()) return false;   // closing bracket with nothing to match

            char top = st.top();
            st.pop();

            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '[')) {
                return false;               // wrong type of bracket
            }
        }
    }
    return st.empty();                      // leftover openers mean invalid
}

int main() {
    string tests[] = {"()[]{}", "([{}])", "(]", "([)]", "(("};
    for (auto& t : tests)
        cout << t << " -> " << (isValid(t) ? "true" : "false") << "\n";
}