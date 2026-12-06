#include<iostream>
#include<climits>
using namespace std;
 int third_max(int arr[],int n){
      int max1=arr[0];
      for (int i = 0; i <n; i++)
      {
        if (max1<arr[i])
        {
          max1=arr[i];
        }
        
      }
      int max2=INT_MIN;
      for (int i = 0; i <n; i++)
      {
        if (max2<arr[i]&&arr[i]<max1)
        {
          max2=arr[i];
        }
        
      }
      if (max2==INT_MIN)
      {
        return max1;
      }
      int max3=INT_MIN;
      for (int i = 0; i <n; i++)
      {
        if (max3<arr[i]&&arr[i]<max2)
        {
          max3=arr[i];
        }
        
      }
      if (max3==INT_MIN)
      {
        return max1;
      }
      return max3;
 }
int main(){
      int arr[]={2,2,3,2,3};
      cout<<third_max(arr,5);
    return 0;
}