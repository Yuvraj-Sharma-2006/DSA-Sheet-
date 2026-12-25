//Q. 1790 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
bool areAlmostEqual(string s1, string s2) {
      int diffCount = 0;
      char diff1,diff2;
      for(int i=0;i<s1.length();i++){
         if(s1[i]!=s2[i]){
             if(!diffCount){
                 diff1 = s1[i];
                 diff2 = s2[i];
             }else{
                if(diff1 != s2[i] || diff2 != s1[i]){
                    return false;
                }
             }
             diffCount++;
         }

         if(diffCount > 2){
            return false;
         }
      }

      if(diffCount==1){
        return false;
      }
      return true;
    }
//Time complexity : O(n)
//space complexity : O(1)