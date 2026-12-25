//Q. 885 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
        int sr = rStart,er = rStart;
        int sc = cStart,ec = cStart;
        vector<vector<int>> ans;
    
        while(ans.size() < rows * cols){
            if( sc != ec && ec < cols){
                for(int i=max(sr+1,0);i<=min(er-1,rows-1);i++){
                    ans.push_back({i,ec});
                }
            }

            if( er != sr && er < rows){
                for(int j= min(ec,cols-1) ; j >= max(sc+1,0) ; j--){
                     ans.push_back({er,j});
                }
            }

            if(sc >=0 ){
                for(int i= min(er,rows-1) ; i >= max(sr+1,0) ; i--){
                    ans.push_back({i,sc});
                }
            }
 
            if(sr >=0 ){
                for(int j= max(sc,0) ; j <= min(ec,cols-1); j++){
                    ans.push_back({sr,j});
                }
            }

            sr-- , sc-- , er++ ,ec++;
        }

        return ans;
    }
// Time complexity : O(M*N)
//space complexity : O(M*N)