#include<iostream>
#include<stack>
#include<string>
using namespace std;

bool isValid(string str){
    stack<char> s;

    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];

        // opening bracket: push
        if (ch == '(' || ch == '{' || ch == '[')
        {
            s.push(ch);
        }
        // closing bracket: check the top 
        else
        {
            if (s.empty())
            {
                return false;          // nothing to match with
            }

            char t = s.top();

            if ((ch == ')' && t == '(') ||
                (ch == '}' && t == '{') ||
                (ch == ']' && t == '['))
            {
                s.pop();               // matched
            }
            else
            {
                return false;          // wrong type of bracket
            }
        }
    }

    if (s.empty())
        return true;                   // everything matched
    else
        return false;                  // some opening brackets left
}

int main(){
    string str;
    cout << "Enter brackets: ";
    cin >> str;

    if (isValid(str))
        cout << "Valid" << endl;
    else
        cout << "Not valid" << endl;

    return 0;
}