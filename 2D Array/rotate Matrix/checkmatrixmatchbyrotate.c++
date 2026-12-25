 // 1886 on leetcod
//Easy
#include<bits/stdc++.h>
using namespace std;
 bool matchMatrix(vector<vector<int>>& mat, vector<vector<int>>& target){
        int n = mat.size();
        bool ans = true;
        for(int i=0;i<n;i++){
            for(int j=n-1;j>=0;j--){
                if(i>j){
                    swap(mat[i][j],mat[j][i]);
                 }
            }
        }

         for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(j<n/2){
                   swap(mat[i][j],mat[i][n-j-1]);
                }

                if(mat[i][j]!=target[i][j]){
                    ans = false;;
                }
            }
        }
        return ans;
    }

    bool isMatch(vector<vector<int>>& mat, vector<vector<int>>& target){
         int n = mat.size();
         for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]!=target[i][j]){
                       return false;
                 }
            }
        } 
        return true;
    }
   
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        if(isMatch(mat,target)){
            return true;
        }
        for(int i=0;i<3;i++){
            if(matchMatrix(mat,target)){
                return true;
            }
        }

        return false;
    }
//Time complexity : O(n^2)
//space complexity : O(1)