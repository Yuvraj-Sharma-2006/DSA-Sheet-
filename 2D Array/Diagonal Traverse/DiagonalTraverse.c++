//Diagonal Traverse Q. 498 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
void bottomTraverse(vector<vector<int>>& mat,int& br,int& bc,int& m,int& n,vector<int>& order){
        int i = br,j = bc;
        while(i>=0 && j<n){
            order.push_back(mat[i][j]);
            i--,j++;
        }
        if(br<m-2){
            br += 2;
        }else if(br<m-1){
            br+=1 , bc+=1;
        }else{
            bc+=2;
        }
    }

    void topTraverse(vector<vector<int>>& mat,int& tr,int& tc,int& m,int& n,vector<int>& order){
        int i = tr,j = tc;
        while(i<m && j>=0){
            order.push_back(mat[i][j]);
            i++,j--;
        }
        if(tc < n-2){
            tc += 2;
        }else if(tc <n-1){
            tr+=1 , tc+=1;
        }else{
            tr +=2;
        }
    }

    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
       int m = mat.size(),n = mat[0].size();
       vector<int> order;
       if(m==1){
          order = mat[0];
          return order;
       }else if(n==1){
          for(int i=0;i<m;i++){
            order.push_back(mat[i][0]);
          }
          return order;
       }   
       int sz = m + n - 1,br = 0,bc = 0,tr = 0,tc = 1;
    

       for(int i=0;i<sz;i++){
          if(i%2==0){
             bottomTraverse(mat,br,bc,m,n,order);
          }else{
             topTraverse(mat,tr,tc,m,n,order);
          }
       }

       return order;
    }
//Time complexity : O(m x n)
//space complexity : O(1)

vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int m = mat.size(),n= mat[0].size();
        vector<int> ans;
        int sz = m + n - 1,row,col;
        for(int i=0; i <sz ;i++){
            if(i%2==0){
                row=min(i,m-1);
                col = i - row;

                for(int r=row,c = col; r>=0 && c <n ; r--,c++){
                    ans.push_back(mat[r][c]);
                }
            }else{
                col = min(i,n-1);
                row = i - col;

                for(int r=row,c = col;r<m && c>=0 ; r++,c--){
                    ans.push_back(mat[r][c]);
                }
            }
        }
        return ans;
    }
//Time complexity : O(m x n)
//space complexity : O(1)