#include<iostream>
using namespace std;
int search(int arr[],int k,int n){
    int s=0;int e=n-1;
    while (s<=e)
    { int m=(s+e)/2;
      if (arr[m]==k)
      { return m;
      }
      else if(arr[s]<arr[m]){
        if (k>arr[s]&&arr[m]>k)
        {
            e=m-1;
        }else{s=m+1;}
        
      }
      else{
        if (k>arr[m]&&arr[e]>k)
        {
            s=s+1;
        }else{e=m-1;}
      }
    }
       return 0;
}
int main(){
    int arr[]={3,4,5,6,7,0,1,2}; int n=sizeof(arr)/sizeof(arr[0]);
    cout<<search(arr,6,n);
    return 0;
}