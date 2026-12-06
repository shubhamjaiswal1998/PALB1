#include<iostream>
 using namespace std;
 class stack{
       public:
       int arr[10];
       int topindex;
       int capacity;
       stack(){
        topindex=-1;capacity=10;
       }
      bool empty(){
        if (topindex==-1)
        {
            cout<<"stack is empty"<<endl;
            return true;
        }
        else{
            return false;
        }  
      }
      bool isfull(){
        if (topindex==capacity-1)
        {
            cout<<"stack overflow";
            return true;
        }
        else{return false;}
      }
      void push(int value){
        if (isfull()==true)
        {
            // no data added
            return;
        
        }
        topindex++;
        arr[topindex]=value;     
      }
       void pop(){
        if (topindex==-1)
        {
            cout<<"stack is empty no deletion needed"; 
            return;
        }
        else{
            topindex--;}    }
      int top(){
        if (topindex==-1)
        {
            return -1;
        }
        else{
            return arr[topindex];
        }     
      }   
      void display(){
        cout<<"stack element are showing below"<<endl;
        for (int i =topindex; i>=0; i--)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
      }  
      void size(){
        cout<<"size of stack is "<<topindex+1<<endl;
        return ;       
      }
 };
 int main(){
    stack s;
    s.push(1);s.push(2);
    s.push(3);s.push(4);
    //s.pop(); s.pop();
   // cout<<s.top()<<endl;
  //  cout<<s.empty()<<endl;//  0 false
    s.display();
    s.size();
    return 0;
 }