#include<iostream>
#include<climits>
using namespace std;
 int max_sum_of_subarray(int arr[],int n){
      int max1=INT_MIN;
       for(int i=0;i<n-1;i++){
              int sum=0;
         for(int j=i;j<n;j++){
            sum=sum+arr[j];
            max1=max(sum,max1);
         }
          }  return max1;
       }
 int main(){
      int arr[]={2,-4,6,8};
      int n=sizeof(arr)/sizeof(arr[0]);
cout<<max_sum_of_subarray(arr,n);
     return 0;
 }