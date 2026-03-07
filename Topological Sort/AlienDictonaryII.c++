//Alien Dictionary on gfg 
//Hard
#include<bits/stdc++.h>
using namespace std;
string findOrder(vector<string> &words) {
        // code here
        unordered_map<char,unordered_set<char>> graph;
        unordered_map<char,int> indeg;
        
        for(auto& word : words){
            for(char ch : word){
                graph[ch];
                indeg[ch]=0;
            }
        }
        
        int n = words.size();
        for(int i=1;i<n;i++){
            string s1 = words[i-1];
            string s2 = words[i];
            int len = min(s1.size(),s2.size());
            bool found =false;
            for(int j=0;j<len;j++){
                if(s1[j]!=s2[j]){
                    char u = s1[j];
                    char v = s2[j];
                    found = true;
                    if(graph[u].find(v)==graph[u].end()){
                        graph[u].insert(v);
                        indeg[v]++;
                    }
                    break;
                }
            }
            if(!found && s1.size() > s2.size()){
                return "";
            }
        }
        
        string result;
        queue<int> q;
        for(auto& d : indeg){
            if(d.second==0){
                q.push(d.first);
            }
        }
        
        while(!q.empty()){
            char u = q.front();
            result.push_back(u);
            q.pop();
            
            for(int v : graph[u]){
                indeg[v]--;
                if(indeg[v]==0){
                    q.push(v);
                }
            }
        }
        if(result.size()==indeg.size()){
            return result;
        }
        return "";
    }