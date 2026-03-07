//Q. 210 on leetcode 
//medium
#include<bits/stdc++.h>
using namespace std;
bool isCycle(int src, vector<bool>& vist,vector<vector<int>>& graph){
        queue<pair<int,vector<bool>>> q;
        vector<bool> recPath(vist.size(),false);
        vist[src] = true;
        recPath[src] = true;
        q.push({src,recPath});

        while(!q.empty()){
            pair<int,vector<bool>> info = q.front();
            int u = info.first;
            vector<bool> recPath = info.second;
            vist[u] = true;
            q.pop();

            for(int i=0;i<graph.size();i++){
                 if(u==graph[i][1]){
                    int v=graph[i][0];
 
                    if(!vist[v]){
                        recPath[v] = true;
                        q.push({v,recPath});
                        recPath[v] = false;
                    }else{
                        if(recPath[v]){
                            return true;
                        }
                    }
                 }
            }
        }
        return false;
    }

    void topoSort(int src,vector<bool>& vist,stack<int>& s,vector<vector<int>>& graph){
        vist[src] = true;

        for(int i=0;i<graph.size();i++){
            if(src==graph[i][1]){
                int v = graph[i][0];

                if(!vist[v]){
                    topoSort(v,vist,s,graph);
                }
            }
        }
        s.push(src);
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int V = numCourses;
        vector<bool> vist(V,false);
        vector<bool> vist2(V,false);
        vector<int> ans;
        
        for(int i=0;i<V;i++){
          if(!vist[i]){
            if(isCycle(i,vist,prerequisites)){
                return ans;
            }
           }
        }

        //topoSort
        stack<int> s;
        for(int i=0;i<V;i++){
            if(!vist2[i]){
              topoSort(i,vist2,s,prerequisites);
            }
        }

        while(!s.empty()){
            ans.push_back(s.top());
            s.pop();
        }

        return ans;
    }