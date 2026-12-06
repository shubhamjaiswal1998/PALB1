#include<iostream>
 using namespace std;
      void sort(int arr[],int n){
         for(int i=0;i<n-1;i++){
           for(int j=i+1;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
              int t=arr[j];
                 arr[j]=arr[j+1];
                 arr[j+1]=t; 
              }}} } 
    bool tripletsum(int arr[],int n,int target){
             sort(arr,n);
        for(int i=0;i<n-1;i++){
              int find=target-arr[i];
            int s=i+1;int e=n-1; 
              while(s<e){
               int sum=arr[s]+arr[e];
                 if(sum==find){
                      return true;
                      }
                  else if(find>sum){s++;
                     } else{e--;}
                  }}}
     int main(){
          int arr[]={1,2,3,4,5};
            cout<<tripletsum(arr,5,12);
             return 0;
            }     
