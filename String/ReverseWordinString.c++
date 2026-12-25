//Q. 151 on leetcode
//Media quesiton
#include<bits/stdc++.h>
using namespace std;
void rev(string& s,int st,int end){
      while(st<end){
         swap(s[st++],s[end--]);
      }
    }

    string reverseWords(string s) {
        int n = s.size();
        int validIdx = 0;
        
        for(int i=0;i<n;i++){
           if((s[i]!=' ') || (i-1 >=0 && s[i-1]!=' ' && s[i]==' ')){
              s[validIdx++] = s[i];
           }
        }
        
        if(s[s.size()-1] == ' '){
            validIdx--;
        }
        s = s.substr(0,validIdx);
       
       rev(s,0,s.size()-1);

       int st=-1,end=-1;

       for(int i=0;i<s.size();i++){
         if((s[i]==' ' || i==s.size()-1) && st!=-1){
            end = i==s.size()-1 ? i : i-1;
            rev(s,st,end);
            st=-1;
         }else if(((s[i]>='A' && s[i]<='Z') || (s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9')) && st==-1){
            st=i;
         }
       }

      return s;
    }
//Time complexity : O(n)
//space complexity : O(1)