//Q. 733 on leetcode 
//Easy
#include<bits/stdc++.h> 
using namespace std;
    void helper(int r,int c,int& old,int& newC,vector<vector<int>>& image){
          if(r<0 || c<0 || r>=image.size() || c>=image[r].size() || image[r][c]!=old){
              return;
          }

          image[r][c] = newC;
          helper(r-1,c,old,newC,image);//top
          helper(r+1,c,old,newC,image);//bottom
          helper(r,c-1,old,newC,image);//left
          helper(r,c+1,old,newC,image);//right
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();
        int oldC = image[sr][sc];
        if(oldC==color){
          return image;   
        }

        helper(sr,sc,oldC,color,image);
        return image;
    }