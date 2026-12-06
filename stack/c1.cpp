#include<iostream>
using namespace std;
class stack{
    public:
    int arr[10];
    int top_index;
    int capacity;
    stack(){
      top_index=-1;
      capacity=10; 
    }
    bool empty(){
        if (top_index==-1)
        {
          return true;   
        }
        else
        {
          return false;   
        }
    }
      bool isfull(){
        if (top_index==capacity-1)
        {
          return true;   
        }
        else
        {
          return false;  
        }
    }

    
};
int main(){
     
    return 0;
}