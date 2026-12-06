#include<iostream>
using namespace std;
void tranpose(int arr[3][3],int n){
       for (int i = 0; i <n; i++)
       {
         for (int j =i;j<n;j++)
         {
           int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
          
         }
         
       }
       
}
void rowreverse(int arr[3][3],int n){
        
        for (int i = 0; i <n; i++)
        {  int s=0; int e=n-1;
           while (s<=e)
           {
            int t=arr[i][s];
            arr[i][s]=arr[i][e];
            arr[i][e]=t; s++;e--;
           }  
        } 
}
void rotate(int arr[3][3],int n){
    tranpose(arr,n);
    rowreverse(arr,n);
}
int main(){
     int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
     rotate(arr,3);
     for (int  i=0;i <3; i++)
     {
        for (int j = 0; j <3;j++)
        {
            cout<<arr[i][j]<<" ";
        }cout<<endl;
        
     }
     
    return 0;
}