//Reverse Spiral Form of Matrix on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
vector<int> reverseSpiral(int R, int C, vector<vector<int>>& a) {
        // code here
        int sr = 0 ,sc= 0,er = R-1, ec = C-1;
        vector<int> ans;
        while(sr <= er && sc <= ec){
            //top
            
            for(int j=sc;j<=ec;j++){
                ans.push_back(a[sr][j]);
            }
            
            for(int i=sr+1;i<=er;i++){
                ans.push_back(a[i][ec]);
            }
            
            
            if(sr != er){
                for(int j=ec-1;j>=sc;j--){
                    ans.push_back(a[er][j]);
                }
            }
            
            if(sc != ec){
                for(int i=er-1;i >= sr + 1;i--){
                     ans.push_back(a[i][sc]);
                }
            }
            
            sr++,sc++,er--,ec--;
        }
        
        reverse(ans.begin(),ans.end());
        
        return ans;
    }