//The celebrity problem on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
 int celebrity(vector<vector<int>>& mat) {
        // code here
        int knowPerson=0,celebrity=-1,iamKnow=0;
        
        if(mat.size()==1){
            return 0;
        }
        
        for(int i=0;i<mat.size();i++){
            knowPerson = 0,iamKnow=0;
            for(int j=0;j<mat[i].size();j++){
                if(i!=j && mat[i][j]==1){
                    knowPerson++;
                }
            }
            
            for(int k=0;k<mat.size();k++){
                 if(mat[k][i]==1){
                     iamKnow++;
                 }
            }
            
            if(knowPerson == 0 && iamKnow==mat.size()){
                celebrity = i;
                break;
            }
        }
        
        return celebrity;
    }
//Time complexity : O(n^2)
//space complexity : O(1)