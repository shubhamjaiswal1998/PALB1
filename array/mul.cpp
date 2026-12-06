#include<iostream>
using namespace std;
   void add(){
     int arr1[2][2]={{1,2},{1,2}};
     int arr2[2][2]={{1,2},{1,2}};
     int arr3[2][2]={0};
     for (int i = 0; i <2; i++)
     {
        for (int j = 0;  j<2; j++)
        {
            arr3[i][j]=arr1[i][j]+arr2[i][j];  
        }
        
     }
     for (int i = 0; i <2; i++)
     {
        for (int j = 0; j < 2; j++)
        {
            cout<<arr3[i][j]<<" ";
        }
        cout<<"\n";
     }
     
   }
   void mul(){
     int arr1[2][2]={{1,2},{1,2}};
     int arr2[2][2]={{1,2},{1,2}};
     int arr3[2][2]={0};
     for (int i = 0; i <2; i++)
     {
        for (int j = 0;  j<2; j++)
        {
    
           for (int k = 0; k <2; k++)
           {
             arr3[i][j]+=arr1[i][k]*arr2[k][j];
           }
           
        }
        
     }
     for (int i = 0; i <2; i++)
     {
        for (int j = 0; j < 2; j++)
        {
            cout<<arr3[i][j]<<" ";
        }
        cout<<"\n";
     }
     
   }
int main(){
     add();
      cout<<"multiplaction"<<endl;
      mul();

    return 0;
}