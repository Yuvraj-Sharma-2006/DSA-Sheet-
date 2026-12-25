//Q. 242 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
bool isAnagram(string s, string t) {
       int count[26] = {0};
       if(s.length() != t.length()){
        return false;
       }

       for(char ch : s){
          count[ch-'a']++;
       } 

       for(char ch : t){
         if(count[ch-'a'] > 0){
           count[ch-'a']--;
         }else{
            return false;
         }
       }
       return true;
    }
//Time complexity : O(n)
//space complexity : O(1)