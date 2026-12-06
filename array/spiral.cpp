#include<iostream>
#include<vector>
using namespace std;
void f(int arr[4][4],int br,int rc)
{     int tr=0; int lc=0;
      
      while (tr<=br && lc<=rc)
      {
        //left to right
        for (int j =lc; j <=rc ; j++)
        {
            cout<<arr[tr][j]<<" ";
        }
        tr++;
        //top to bottom
        for (int i =tr; i <=br ; i++)
        {
            cout<<arr[i][rc]<<" ";
        }
        rc--;
        //right to left
        if(tr<=br){
        for (int j =rc; j>=lc ; j--)
        {
            cout<<arr[br][j]<<" ";
        }}
        br--;
        //bottom to top
        if(lc<=rc){
        for (int i =br;i>=tr ; i--)
        {
            cout<<arr[i][lc]<<" ";
        }}
        lc++;
      }
}

vector<int> spiralOrder(vector<vector<int>>& matrix)
{
    vector<int> ans;

    int top=0;
    int bottom=matrix.size()-1;
    int left=0;
    int right=matrix[0].size()-1;


    while(top<=bottom && left<=right)
    {
        // left to right
        for(int i=left;i<=right;i++)
            ans.push_back(matrix[top][i]);

        top++;

       
        // top to bottom
        for(int i=top;i<=bottom;i++)
            ans.push_back(matrix[i][right]);

        right--;


        // right to left
        if(top<=bottom)
        {
            for(int i=right;i>=left;i--)
                ans.push_back(matrix[bottom][i]);

            bottom--;
        }


        // bottom to top
        if(left<=right)
        {
            for(int i=bottom;i>=top;i--)
                ans.push_back(matrix[i][left]);

            left++;
        }
    }

    return ans;
}
int main(){

    vector<vector<int>> matrix={
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
    };


   // vector<int> result = spiralOrder(matrix);


   /*for(int x: result)
    {
        cout<<x<<" ";
    }*/
   int arr[][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    f(arr,4-1,4-1);
    return 0;
}