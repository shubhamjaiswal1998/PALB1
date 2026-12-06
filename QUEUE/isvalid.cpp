#include<iostream>
using namespace std;
class node{
    public:
    int value; node * next;  
    node(int value){
     this->value=value;
     this->next=NULL;  
    }
};
class stack{
      public:
      int size; node* topnode;
      stack(){
        size=0;topnode=NULL;
      }
     bool empty(){
        return topnode==NULL;
     } 
     void push(int x){
        node* new_node=new node(x);
        new_node->next=topnode;
        topnode=new_node;
        size++;
     }
     int size1(){
        return size;
     }
     void pop(){
        if (empty()==true)
        {
          return;
        }
        topnode=topnode->next;
        size--;
     }
     void display(){
        node* temp=topnode;
        while (temp!=NULL)
        {
         cout<<temp->value<<" ";
         temp=temp->next;
        }
        
     }
};
int main(){
     stack st;
     for (int i = 0; i <5; i++)
     {
        st.push(i);
     }
     st.pop();
     st.display();
     cout<<"size is "<<st.size1();
    return 0;
}