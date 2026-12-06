#include<iostream>
using namespace std;
int[][] genratespiral(int n){
     int r=n;int c=n;
         int tr=0; int br=n-1; int lc=0; int rc=n-1;
         int total_ele=0;
         int arr[r][c];
         while (total_ele<r*c)
         {
            for (int j =lc; j <=rc && total_ele<r*c; j++)
            {
                  arr[tr][j]=total_ele++;
            }
            tr++;
            for (int i =tr; i <=br && total_ele<r*c; i++)
            {
                  arr[i][rc]=total_ele++;
            }
            rc--;
            for (int j =rc; j>=lc && total_ele<r*c; j--)
            {
                  arr[br][j]=total_ele++;
            }
            br--;
             for (int i =br; i>=tr && total_ele<r*c; i--)
            {
                  arr[i][lc]=total_ele++;
            }
            lc++;

         }
         return arr;
}
void spiralmat_display(int arr[4][4],int n){
         int r=n;int c=n;
         int tr=0; int br=n-1; int lc=0; int rc=n-1;
         int total_ele=0;
         while (total_ele<r*c)
         {
            for (int j =lc; j <=rc && total_ele<r*c; j++)
            {
                  cout<<arr[tr][j]<<" "; total_ele++;
            }
            tr++;
            for (int i =tr; i <=br && total_ele<r*c; i++)
            {
                  cout<<arr[i][rc]<<" ";total_ele++;
            }
            rc--;
            for (int j =rc; j>=lc && total_ele<r*c; j--)
            {
                  cout<<arr[br][j]<<" ";total_ele++;
            }
            br--;
             for (int i =br; i>=tr && total_ele<r*c; i--)
            {
                  cout<<arr[i][lc]<<" ";total_ele++;
            }
            lc++;

         }
         
}
int main(){
     int arr[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
     int n=4;
     spiralmat_display(arr,n);
    return 0;
}