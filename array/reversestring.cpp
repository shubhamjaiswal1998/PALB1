#include<iostream>
using namespace std;
 bool isalpha1(char ch){
    if (ch>='a'&&ch<='z')
    {
        return true;
    }
     if (ch >= 'A' && ch <= 'Z') {
        return true;
    }
    return false;}
  void reverse1(string &str){
      int s=0;
      int e=str.length()-1;
      while (s<=e)
      {
       if (isalpha1(str[s])==false)
       {
        s++;
       }
       else if(isalpha1(str[e])==false){
          e--;
       }
       else{
        char temp=str[s];
        str[s]=str[e];
        str[e]=temp;
        s++; e--;
       }
      }
      
  }
int main(){
    string s="a_bcd";
     reverse1(s);
     cout<<s;
    return 0;
}