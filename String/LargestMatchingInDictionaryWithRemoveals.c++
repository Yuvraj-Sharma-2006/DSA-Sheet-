//Q.Largest Matching in Dictionary with removals on gfg
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
string findLongestWord(string &s, vector<string> &d) {
        // code here
        int n = d.size();
        sort(d.begin(),d.end(),[](auto& a,auto& b){
            if(a.size() == b.size()){
                return a < b;
            }
            return a.size() > b.size();
        });
        
        unordered_map<char,vector<int>> map;
        for(int i=0;i<s.size();i++){
            map[s[i]].push_back(i);
        }
        
        for(string &str : d){
           
           int idx=-1,prev=-1;
           
           for(char &ch : str){
               idx = -1;
               if(map.count(ch)){
                   for(int& i : map[ch]){
                       if(i>prev){
                           idx = i;
                           break;
                       }
                   }
               }
               
               if(idx==-1){
                   break;
               }
               prev = idx;
           }
           
           if(idx!=-1){
               return str;
           }
        }
        
        return "";
    }
//Time complexity : O(nlogn×L+m+nLm) L = length of word in dictionary 
//space complexity : O(m) where m  is size of s 