#include<iostream>
using namespace std;
void spiralmatrix(int arr[4][4]){
    int tr=0; int br=3; int lc=0; int rc=3;
    int l=0;
    while (l<4*4)
    {
        //left to right 
        for (int j =lc; j <=rc; j++){
          cout<<arr[tr][j]<<" "; l++;
         } tr++;
         //top to bottom
         for (int i =tr; i <=br; i++)
         {
            cout<<arr[i][rc]<<" ";l++;
         } rc--;
         //right to left
         for (int j =rc;j>=lc; j--)
         {
            cout<<arr[br][j]<<" ";l++;
         }  br--;
         // bottom to top
         for (int i =br; i>=tr; i--)
         {
            cout<<arr[i][lc]<<" ";l++;
         }
         lc++;
         
    }
    
    
    
}
int main(){
   int arr[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
   
   spiralmatrix(arr);
    return 0;
}