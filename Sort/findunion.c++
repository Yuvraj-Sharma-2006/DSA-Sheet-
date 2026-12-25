//find union of two sorted array on gfg
//medium
#include<bits/stdc++.h>
using namespace std;

 vector<int> findUnion(vector<int> &a, vector<int> &b) {
        // code here
      int i=0,j=0;
      vector<int> ans;
       while(i<a.size() && j < b.size()){
           if(a[i] == b[j]){
               if(i-1>=0 && j-1>=0 && a[i]==a[i-1] && b[j]==b[j-1]){
                    i++,j++;
                    continue;
               }
               
               ans.push_back(a[i]);
               i++,j++;
           }else if(a[i] < b[j]){
                if(i == 0 || a[i] != a[i-1]){
                  ans.push_back(a[i]);
                }
                i++;
           }else
           {
               if(j == 0 || b[j] != b[j-1]){
                 ans.push_back(b[j]);
               }
               j++;
           }
       }
       
       while(i < a.size()){
           if(i == 0 || a[i] != a[i-1]){
               ans.push_back(a[i]);
           }
           i++;
       }
       
       while(j < b.size()){
           if(j== 0 || b[j] != b[j-1]){
               ans.push_back(b[j]);
           }
           j++;
       }
       
       return ans;
    }
// Time complexity : O(m+n)
//space complexity : O(m+n)