// rotate 90 anticlockwise on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
void rotateMatrix(vector<vector<int>>& mat) {
        // code here
        int n = mat.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(j>i){
                    swap(mat[i][j],mat[j][i]);
                }
            }
        }
        
        
        for(int i=0;i<n/2;i++){
            for(int j=0;j<n;j++){
                swap(mat[i][j],mat[n-i-1][j]);
            }
        }
    }
//Time complexity : O(n^2)
//space complexity : O(1)