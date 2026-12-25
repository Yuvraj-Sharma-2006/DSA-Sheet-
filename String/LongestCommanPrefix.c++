//Q.14 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end(),[](auto& a,auto& b){
            return a.size() < b.size();
        });

        int idx = strs[0].size();

        for(int i=1;i<strs.size();i++){
            for(int j=0;j<idx;j++){
                if(strs[i-1][j]!=strs[i][j]){
                    idx = j;
                    if(idx==0){
                        return "";
                    }
                    break;
                }
            }
        }
        
        return strs[0].substr(0,idx);
    }

//Time complexity : O(n*m + nlogn)
//space complexity : O(1)