#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node* prev;
    node (int data){
        this->data=data;
        this->next=NULL;
        this->prev=NULL;
    }
};
 void insertattail(node* &head,int data){
    node* new1=new node(data);
    if(head==NULL){
        head=new1;
        return;
    }
    node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=new1;
    new1->prev=temp;}
    void display(node* head){
        node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
    }
    void deletetarget(node* &head,node* target){
     if(head==NULL){
        cout<<"List is empty"<<endl;
        return;
     }
     if(target==NULL){ 
        cout<<"Target is NULL"<<endl;
        return; 
     }
     if(target==head){
        [p]
      }}
int main(){
    node* head=NULL;
    for(int i=1;i<=5;i++){
        insertattail(head,i);
    }
    display(head);
    return 0;
}