#include<iostream>
#include<stack>
#include<string>
using namespace std;

bool palindrome(string str){
    stack<char> st;
    for (int i = 0; i < str.length(); i++)
    {
        st.push(str[i]);
    }

    int n = 0;                      // start from the FIRST character
    while (st.empty() == false)
    {
        if (str[n] != st.top())     // front char vs back char
        {
            return false;
        }
        n++;                        // move forward
        st.pop();
    }
    return true;
}

int main(){
    if (palindrome("abbak"))
        cout << "Palindrome" << endl;
    else
        cout << "Not palindrome" << endl;

    return 0;
}