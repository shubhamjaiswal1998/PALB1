#include<iostream>
using namespace std;
   int f(int n){
       int ans=0;
       for (int i = 0; i*i <=n; i++)
       {
          ans=i;
          if (i*i==n)
          {
            return i;
          }
          
       }
       return ans;
   }
int main(){
        cout<<f(34);

    return 0;
}