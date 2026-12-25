//Q. 947 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
void helper(int idx,vector<vector<int>>& stones,vector<bool>& vist,int &remove){
        queue<pair<int,int>> q;
        q.push(make_pair(stones[idx][0],stones[idx][1]));
        vist[idx]=true;

        while(!q.empty()){
            int u = q.front().first;
            int v = q.front().second;
            q.pop();

            for(int i=0;i<stones.size();i++){
                if((u==stones[i][0] || v==stones[i][1]) && !vist[i]){
                    vist[i]=true;
                    q.push(make_pair(stones[i][0],stones[i][1]));
                    remove++;
                }
            }
        }
    }

    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        vector<bool> vist(n,false);
        int remove = 0;

        for(int i=0;i<n;i++){
            if(!vist[i]){
                helper(i,stones,vist,remove);
            }
        }
        return remove;
    }