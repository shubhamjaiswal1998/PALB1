#include<iostream>
#include<vector>
using namespace std;

vector<int> prefixsum(int arr[],int n)
{
    vector<int> ans(n);
    ans[0]=arr[0];
    for (int i = 1; i <n; i++)
    {
    ans[i]=ans[i-1]+arr[i]; 
    }
    return ans; 

}

int main(){
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);    
    
    vector<int> ans=prefixsum(arr,n);
    for (int i = 0; i <ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
    
    return 0;
}