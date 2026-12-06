#include<iostream>
using namespace std;
int main(){
     int arr[]={0,1,0,1,1,0,1};
     int n=sizeof(arr)/sizeof(arr[0]);
     int s=0; int e=n-1;
     while (s<=e)
     {
        if (arr[s]==1&&arr[e]==0)
        {
            int temp=arr[s];
            arr[s]=arr[e];arr[e]=temp;s++;e--;
       }
       if (arr[s]==0)
       {
          s++;
       }
       if(arr[e]==1){
           e--;
       }
     }
     for (int i = 0; i <n; i++)
     {
        cout<<arr[i]<<" ";
     }
     
    return 0;
}