//Q.1334 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
void createMatrix(int n,vector<vector<int>>& edges,vector<vector<int>>& adjantMatrix){
       for(int i=0;i<n;i++){
           adjantMatrix[i][i]=0;
       }
       for(int i=0;i<edges.size();i++){
           adjantMatrix[edges[i][0]][edges[i][1]] = edges[i][2];
           adjantMatrix[edges[i][1]][edges[i][0]] = edges[i][2];
       }
    }

    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
     vector<vector<int>> adjantMatrix(n,vector<int> (n,INT_MAX));
     createMatrix(n,edges,adjantMatrix);

     for(int k=0;k<n;k++){
        for(int u=0;u<n;u++){
            for(int v=0;v<n;v++){
                if(adjantMatrix[u][k]!=INT_MAX && adjantMatrix[k][v]!=INT_MAX && adjantMatrix[u][v] > (adjantMatrix[u][k] + adjantMatrix[k][v])){
                    adjantMatrix[u][v] = adjantMatrix[u][k] + adjantMatrix[k][v];
                }
            }
        }
     }

      int prevCity = INT_MAX,currCity;
      int name = -1;

      for(int i=0;i<n;i++){
         currCity = 0;
         for(int j=0;j<n;j++){
             if(adjantMatrix[i][j]!=0 && adjantMatrix[i][j] <= distanceThreshold){
                 currCity++;
             }
         }
         if(currCity <= prevCity){
            name = i;
            prevCity = currCity;
         }
       }

     return name;
    }
//Time Complexity : O(v^3)
//Space complexity : O(V^2)