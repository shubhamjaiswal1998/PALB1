#include<iostream>
#include<stack>
using namespace std;
bool isvalid(string str){
    stack<char> st; 
    for (int i = 0; i <str.length(); i++)
    {
        char ch=str[i];
        //opening
        if (ch=='['||ch=='{'||ch=='(')
        {
           st.push(ch);      
        }
        else
        {
            if (st.empty()==true)
            {
                return false;
            }
            char top=st.top();
            if ((top=='['&&ch==']')||(top=='{'&&ch=='}')||(top=='('&&ch==')'))
            {
               st.pop();
            }else{
                return false;    
            }
                 
        }
        
        
    }
    if (st.empty()==false)
    {
        return false;  
    }
    else{
        return true;
    }
    
}
int main(){
    cout<<isvalid("[{()}]")<<endl;
    return 0;
}