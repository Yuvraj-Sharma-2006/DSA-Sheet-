//Q.443 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
int compress(vector<char>& chars) {
     if(chars.size() == 1){
        return 1;
     }
     chars.push_back(' ');

      int i=0,count=0;
      
      for(int j=0;j<chars.size();j++){
         if(chars[i] == chars[j]){
            count++;
         }else{
            i++;
            if(count > 1){
                string str = to_string(count);
                for(char& c : str){
                    chars[i++] = c;
                }
            }
            chars[i] = chars[j];
            count=1;
         }
      }

      return i;
    }
//Time complexity : O(n)
//space complexity : O(1)