//Q. 680 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
bool helper(string& s,int st,int end){
        while(st<end){
            if(s[st++]!=s[end--]){
                return false;
            }
        }    
        return true;
    }

    bool validPalindrome(string s) {
      int st=0,end = s.size()-1;

      while(st<end){
         if(s[st++]!=s[end--]){
            return helper(s,st,end+1) || helper(s,st-1,end);
         }
      }  

      return true;
    }
//Time complexity : O(n)
//space complexity : O(1)