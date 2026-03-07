//Q. 547 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
  void helper(int i,vector<bool>& vist,vector<vector<int>>& isConnected){
       vist[i] = true;

       for(int j=0;j<isConnected.size();j++){
          if(!vist[j] && isConnected[i][j]==1){
             helper(j,vist,isConnected);
          }
       }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> vist(n,false);
        int province = 0;

        for(int i=0;i<n;i++){
            if(!vist[i]){
                helper(i,vist,isConnected);
                province++;
            }
        }
        return province;
    }