#include<iostream>
using namespace std;
  int digonalsum(int arr[3][3],int n){
     int s=0;
      for (int i = 0; i <n; i++)
      {
       s=s+arr[i][i];
        int j=n-1-i;
        if (i!=j)
        {
          s=s+arr[i][j];
        }
        
      }
      return s;
  }
int main(){
   
        int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    cout<<digonalsum(arr,3);//25
    return 0;
}