//rotate spiral matrix clockwise Q.  on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> rotateMatrix(int M, int N, vector<vector<int>> Mat) {
        // code here
        int sr=0,sc=0,er=M-1,ec=N-1;
        
        while(sr < er && sc < ec){
          int prev = Mat[sr][sc];
          
           for(int j=sc+1;j<=ec;j++){
                swap(prev,Mat[sr][j]);
           }
           
           for(int i=sr+1;i<=er;i++){
               swap(prev,Mat[i][ec]);
           }
           
           for(int j=ec-1;j>=sc;j--){
               swap(prev,Mat[er][j]);
           }
           
           for(int i=er-1;i>=sr+1;i--){
               swap(prev,Mat[i][sc]);
           }
           
           swap(prev,Mat[sr][sc]);
           sr++,sc++,er--,ec--;
        }
        
        return Mat;
    }
//Time complexity : O(m x n)
//space complexity : O(1)