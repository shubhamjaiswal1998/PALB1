#include<iostream>
using namespace std;
 void rightbigger(int arr[],int n){
       int right_max=-1;
       for (int i =n-1;i>=0; i--)
       {
         int old=arr[i];
         arr[i]=right_max;
         right_max=max(right_max,old);
       }
       
 }
int main(){
     int arr[]={17,18,5,4,6,1};
     int n=sizeof(arr)/sizeof(arr[0]);
     rightbigger(arr,n);
     for (int i = 0; i <n; i++)
     {
        cout<<arr[i]<<" ";
     }
     
    return 0;

}