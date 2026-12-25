//Q.848 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
string shiftingLetters(string s, vector<int>& shifts) {
       int n = shifts.size(),shift=0;
  
  for(int i=n-1;i>=0;i--){
    shift = (shift + shifts[i]) % 26;
    int ch = s[i] - 'a';
    ch = (ch + shift) % 26; 
    s[i] = 'a' + ch;
  }

  return s; 
}
//Time complexity : O(n)
//space complexity : O(1)