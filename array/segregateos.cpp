#include<iostream>
using namespace std;
void sortarraybyparity(int arr[],int n){
   int s=0; int e=n-1;
   while (s<e)
   {
    if (arr[s]%2==1&&arr[e]%2==0)
    {int t=arr[s];arr[s]=arr[e];
        arr[e]=t; s++; e--;
        
    }
    if (arr[s]%2==0)
    {
        s++;
    }
    if (arr[e]%2==1)
    {
        e--;
    }
    
   }  
}
void segregateos(int arr[],int n){

    int s=0; int e=n-1;
    while (s<=e)
    {
        if (arr[s]==1&&arr[e]==0)
        {   int t=arr[s];
            arr[s]=arr[e];
            arr[e]=t;
            s++;e--;
        }
        if(arr[s]==0){
          s++;
        }
        if(arr[e]==1){
           e--;
        }

    }
    
}
int main(){
    int arr[]={0,1,0,1,0,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    segregateos(arr,n);
    for (int i = 0; i <n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
      int arr1[]={2,1,8,5,78,7,1};
    int n1=sizeof(arr1)/sizeof(arr1[0]);
    sortarraybyparity(arr1,n1);
   for (int i = 0; i <n; i++)
    {
        cout<<arr1[i]<<" ";
    }
    return 0;
}