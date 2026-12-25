//Q. 59 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> generateMatrix(int n) {
       vector<vector<int>> mat(n,vector<int> (n,0));
       int sr=0,sc=0,er=n-1,ec=n-1,count=1;

       while(sr <= er && sc <= ec){
          for(int j = sc;j<=ec;j++){
             mat[sr][j] = count++;
          }

          for(int i=sr+1;i<=er;i++){
             mat[i][ec] = count++;
          }

          if(sr != er){
             for(int j=ec-1;j>=sc;j--){
                mat[er][j] = count++;
             }
          }

          if(sc!=ec){
             for(int i=er-1;i>=sr+1;i--){
                mat[i][sc] = count++;
             }
          }

          sr++,sc++,er--,ec--;
       } 

       return mat;
    }
//Time complexity : O(n^2);
//complexity complexity : O(n^2);