//Q. 345 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
string reverseVowels(string s) {
       int st=0,end = s.size();
       int stSpeed=1,endSpeed=1;

       while(st<end){
         if(s[st]=='A' || s[st]=='a' || s[st]=='I' || s[st]=='i' || s[st]=='O' || s[st]=='o' || s[st]=='U' || s[st]=='u' || s[st]=='E' || s[st]=='e'){
            stSpeed=0;
         }

         if(s[end]=='A' || s[end]=='a' || s[end]=='I' || s[end]=='i' || s[end]=='O' || s[end]=='o' || s[end]=='U' || s[end]=='u' || s[end]=='E' || s[end]=='e'){
            endSpeed=0;
         }

         if(stSpeed==0 && endSpeed==0){
            swap(s[st],s[end]);
            stSpeed=1,endSpeed=1;
         }

         st+=stSpeed,end-=endSpeed;
       } 

       return s;
    }
//Time complexity : O(n)
//space complexity : O(1)