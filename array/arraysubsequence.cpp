#include<iostream>
#include <vector>
using namespace std;
  void subsequence(int arr[],int idx,int n, vector<vector<int>>&ans,vector<int> temp){
       if (idx==n)
       {
         ans.push_back(temp);
         return;
       }
       subsequence(arr,idx+1,n,ans,temp);

        temp.push_back(arr[idx]);
        subsequence(arr,idx+1,n,ans,temp);
  }
int main(){
   int arr[]={1,2,3};
   int n=sizeof(arr)/sizeof(arr[0]);
   vector<vector<int>> ans;
   vector<int> temp;
   subsequence(arr,0,n,ans,temp);
   for (int i = 0; i <ans.size(); i++)
   {
     for (int j = 0; j <ans[i].size(); j++)
     {
        cout<<ans[i][j]<<" ";
     }
     cout<<endl;
   }
   
    return 0;
}
/*
timeO(n × 2ⁿ)
Space	O(n × 2ⁿ)
*/