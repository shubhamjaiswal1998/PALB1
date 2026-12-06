#include<iostream>
#include<vector>
using namespace std;
void intersection(){
    int arr1[]={1,2,3,4};//both are sorted
     int arr2[]={2,4,6};
     int l1=sizeof(arr1)/sizeof(arr1[0]);
    int l2=sizeof(arr2)/sizeof(arr2[0]);
     int i=0,j=0;
     while (i<l1&&j<l2)
     {
        if (arr1[i]<arr2[j])
        {
            i++;
        }
        else if (arr1[i]>arr2[j])
        {
             j++;
        }
        else
        {
            cout<<arr1[i]<<" "; i++;j++;
        }
        
     }
     cout<<"\n";
}
vector<int> merge(vector<int>& arr1,vector<int>& arr2){
    vector<int> arr3; int i=0,j=0,k=0;
    int l1=arr1.size();int l2=arr2.size();
    while (i<l1 && j<l2)
    {
        if (arr1[i]<=arr2[j])
        {
            arr3.push_back(arr1[i]);
            i++;

        }
        else{
            arr3.push_back(arr2[j]);
            j++;
        }
        
    }
     while (i<l1 )
    {
        
            arr3.push_back(arr1[i]);
            i++;
  
    }
 while (j<l2 )
    {
        
            arr3.push_back(arr2[j]);
            j++;
  
    }
    return arr3;
}
int main(){
    vector<int> arr1={2,3,5};
    vector<int> arr2={1,4,6};
    vector<int> arr3=merge(arr1,arr2);
    for (int i = 0; i <arr3.size(); i++)
    {
        cout<<arr3[i]<<" ";
    }
    intersection();
    return 0;
}