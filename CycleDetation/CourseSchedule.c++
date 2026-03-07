//Q. 207 on leetcode 
//medium
#include<bits/stdc++.h>
using namespace std;
bool isCycle(int src,vector<bool>& vist,vector<bool>& recPath,vector<vector<int>>& prerequisites){
         vist[src] = true;
         recPath[src] = true;
       
         for(int i=0;i<prerequisites.size();i++){
            int u = prerequisites[i][1];
            int v = prerequisites[i][0];
       
            if(u==src){
             if(!vist[v]){
                if(isCycle(v,vist,recPath,prerequisites)){
                    return true;
                }
             }else{
                 if(recPath[v]){
                     return true;
                 }
             }
            }
         }  
         recPath[src] = false;
          return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
       vector<bool> vist(numCourses,false);
       vector<bool> recPath(numCourses,false);
       for(int i=0;i<numCourses;i++){
          if(!vist[i]){
           if(isCycle(i,vist,recPath,prerequisites)){
              return false;
           }
          } 
       }    
       return true;
   }