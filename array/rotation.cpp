#include<iostream>
using namespace std;
void rotationbyone(int arr[],int n){
    int last=arr[n-1];//1st store last value
     for (int i =n-1; i>0; i--)
     {
        arr[i]=arr[i-1]; 
     }
     arr[0]=last;      
}
int main(){
        int arr[]={1,2,3,4,5};
         int n=sizeof(arr)/sizeof(arr[0]);
        rotationbyone(arr,n); 
        for (int i = 0; i <n; i++)
        {
          cout<<arr[i]<<endl;   
        }
    return 0;
}