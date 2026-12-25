//Q. 2s complement on gfg prectice
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
string twosComplement(string s) {
        // code here
      for(int i=0;i<s.size();i++){
        s[i] = s[i]=='1' ? '0' : '1';
      }

      int carry = 1;
      for(int i=s.size()-1;i>=0;i--){
       if(s[i]=='1' && carry==1){
          s[i]='0';
          carry=1;
       }else if(s[i]=='0' && carry==1){
           s[i]='1';
           carry=0;
       }
      }
      return s;
    }
//Time complexity : O(n)
//space complexity : O(1)