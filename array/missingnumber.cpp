#include<iostream>
using namespace std;
int missnumat_k(int arr[],int k,int n){
      int s=0;
      int e=n-1;  
      while (s<=e)
      {
         int m=(s+e)/2;  
         int miss=arr[m]-(m+1);
         if (miss<k)
         {
            s=m+1; 
         }
         else{
            e=m-1;
         }
      }
      return s+k;
}
int main(){ 
         int arr[]={3,4,5,6,8}; int k=5;
         int n=sizeof(arr)/sizeof(arr[0]);
         cout<<missnumat_k(arr, k, n);
 return 0;
}