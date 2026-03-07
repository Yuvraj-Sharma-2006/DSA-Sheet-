//Q. 2360 - on leetcode
//Hard
#include<bits/stdc++.h>
using namespace std;
int maxLength = -1;
    bool helper(int curr,vector<bool>& recPath,vector<bool>& vist,int& len,int& val,vector<int>& edges){
        vist[curr]=recPath[curr]=true;

        int v = edges[curr];

        if(v!=-1 && !vist[v]){
            if(helper(v,recPath,vist,len,val,edges)){
                len++;
                recPath[curr] = false;
                if(val==curr){
                    maxLength = max(len,maxLength);
                    return false;
                }
                return true;
            }
        }else if(v!=-1 && recPath[v]){
            len = 1,val = v;
            recPath[curr] = false;
            return true;
        }

        recPath[curr] = false;
        return false;
    }

    int longestCycle(vector<int>& edges) {
        int V = edges.size();
        int len=-1,val=-1;
        vector<bool> recPath(V,false),vist(V,false);
        for(int i=0;i<V;i++){
            if(!vist[i]){
                helper(i,recPath,vist,len,val,edges);
            }
        }
        return maxLength;
    }