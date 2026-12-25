//Q. 2596 Check Knight Tour Configuration on leetcode
//Medium 
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> path = {{2,1},{2,-1},{1,2},{1,-2},{-2,1},{-2,-1},{-1,2},{-1,-2}};

    bool helper(vector<vector<int>> &grid,int r,int c,int num){
       if(num==grid.size() * grid.size()){
           return true;
       }

       for(int i=0;i<path.size();i++){
          int newR = r + path[i][0] , newC = c + path[i][1];

          if(newR >= 0 && newR < grid.size() && newC >= 0 && newC < grid.size() && grid[newR][newC]==num){
            return helper(grid,newR,newC,num + 1);
          }
       }

       return false;
    }

    bool checkValidGrid(vector<vector<int>>& grid) {
        if(grid[0][0]==0){
            return helper(grid,0,0,1);
        }else{
            return false;
        }
    }

//Time Complexity: O(n^2) where n is the size of the grid. We are traversing the entire grid once.
//space complexity: O(n^2) where n is the size of the grid. We are using recursion and the maximum depth of recursion can be n^2 in the worst case.
int main(){
   return 0;
}