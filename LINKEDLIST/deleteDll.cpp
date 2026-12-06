#include<iostream>
using  namespace std;
class node{
    public:
    int value;node* next;
    node * prev;
    node(int value){
        this->next=NULL;
        this->value=value;
        this->prev=NULL;
    }
}; 
void insertattail(node* &head,int value){
       node* temp=head;
       node* new_node=new node(value);
       if (head==NULL)
       {
        head=new_node; return;
       }
       
       while (temp->next!=NULL)
       {
        temp=temp->next;
       }
       temp->next=new_node;
       new_node->prev=temp;
       
}
void deletetarget(node* &head,node* target){
   if (head==NULL)
   {
     return;
   }
   if (target->prev!=NULL)
   { 
       target->prev->next=target->next;
   }else{
      head=head->next;
   }
   if (target->next!=NULL)
   {
        target->next->prev=target->prev;
   }else{
       delete target;
   }
   
}
void display(node* &head){
    node* temp=head;
    while (temp!=NULL)
    {
    cout<<temp->value<<" ";
     temp=temp->next;
    }
    
}
void deleteat_head(node* &head){
    if (head==NULL)
    {
        return;
    }
    deletetarget(head,head);
}
void deleteattail(node* &head){
    if (head==NULL)
    {
        return;
    }
    node* temp=head;
    while (temp->next!=NULL)
    {
   temp=temp->next;
    }
    deletetarget(head,temp);
}
void deleteatIndex(node* &head,int idx){
    if (idx==0)
    {
        deleteat_head(head);
    }
    node* temp=head; int i=0;
    while (i!=idx&&temp!=NULL)
    {
       temp=temp->next;i++;
    }
    deletetarget(head,temp);
}
  void delete_after_node(node* &head,node* given_node){
        if (head==NULL || given_node->next==NULL)
        {
            return;
        }
        delete(head,given_node->next); 
  }
int main(){
   /* node* head=NULL;
    for (int i = 0; i <6; i++)
    {
    insertattail(head,i);
    }*/
    node* n1=new node(1);
    node* n2=new node(2);
    node* n3=new node(3);
    n1->next=n2;
    n2->prev=n1;
    n2->next=n3;
    n3->prev=n2;
    display(n1);
    deletetarget(n1,n2); cout<<endl;
    display(n1);
    return 0;
}