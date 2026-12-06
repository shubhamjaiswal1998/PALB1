#include<iostream>
using namespace std;
int trapwater(int arr[],int n){
   int leftmax[n];
   int rightmax[n];
   leftmax[0]=0;
   for (int i = 1; i <n; i++)
   {
    leftmax[i]=max(leftmax[i-1],arr[i-1]);
   }
   rightmax[n-1]=0;

   for (int i =n-2;i>=0; i--)
   {
    rightmax[i]=max(rightmax[i+1],arr[i+1]);
   }
   int w=0;
   for (int i = 0; i <n; i++)
   {
      int minheight=min(leftmax[i],rightmax[i]);
      if (minheight-arr[i]>=0)
      {
        w=w+minheight-arr[i];
      }
      
   }
   return w;
}
int main(){
    int arr[]={4,2,0,5,2,6,2,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<trapwater(arr,n);
    return 0;
}