#include<iostream>
#include <vector>
using namespace std;
 vector<vector<int>>reshaped(vector<vector<int>>arr,int r,int c){
    vector<vector<int>> ans(r,vector<int>(c));
    int k=0;
    for (int i = 0; i <arr.size(); i++)
    {
       for (int j = 0; j <arr[i].size(); j++)
       {
        ans[k/c][k%c]=arr[i][j];k++;
       }
       
    }
    return ans;
 }
int main(){
    vector<vector<int>>arr={{1,2},{3,4}};
    int row=1;int col=4;
    vector<vector<int>>ans=reshaped(arr,row,col);
    for (int i = 0; i <ans.size(); i++)
    {
    for (int j= 0; j <ans[i].size(); j++)
{
    cout<<ans[i][j]<<" ";
}
     cout<<endl;
    }
    
    return 0;
}